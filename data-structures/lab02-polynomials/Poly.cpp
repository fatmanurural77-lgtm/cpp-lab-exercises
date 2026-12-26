#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "Poly.h"

#define EPSILON 1e-9
#define MAX_EXPR_LEN 1024

PolyNode *CreatePoly(char *expr){
	if (expr == NULL) return NULL;

	char buf[MAX_EXPR_LEN];
	int len = 0;
	for (int i = 0; expr[i] != '\0' && len < MAX_EXPR_LEN - 1; i++) {
		if (expr[i] != ' ' && expr[i] != '\t') buf[len++] = expr[i];
	}
	buf[len] = '\0';

	PolyNode* head = NULL;
	int i = 0;

	while (i < len) {
		double sign = 1.0;
		if (buf[i] == '+') { i++; }
		else if (buf[i] == '-') { sign = -1.0; i++; }

		double coef = 1.0;
		if ((buf[i] >= '0' && buf[i] <= '9') || buf[i] == '.') {
			char* end;
			coef = strtod(&buf[i], &end);
			i = (int)(end - buf);
		}

		int exp = 0;
		if (buf[i] == 'x' || buf[i] == 'X') {
			i++;
			exp = 1;
			if (buf[i] == '^') {
				i++;
				exp = 0;
				while (buf[i] >= '0' && buf[i] <= '9') {
					exp = exp * 10 + (buf[i] - '0');
					i++;
				}
			}
		}

		head = AddNode(head, sign * coef, exp);
	}

	return head;
}

void DeletePoly(PolyNode* poly) {
	while (poly != NULL) {
		PolyNode* next = poly->next;
		delete poly;
		poly = next;
	}
}

PolyNode* AddNode(PolyNode *head, double coef, int exp){
	if (fabs(coef) < EPSILON || exp < 0) return head;

	PolyNode* prev = NULL;
	PolyNode* curr = head;
	while (curr != NULL && curr->exp > exp) {
		prev = curr;
		curr = curr->next;
	}

	if (curr != NULL && curr->exp == exp) {
		curr->coef += coef;
		if (fabs(curr->coef) < EPSILON) {
			if (prev == NULL) head = curr->next;
			else prev->next = curr->next;
			delete curr;
		}
		return head;
	}

	PolyNode* node = new PolyNode;
	node->coef = coef;
	node->exp = exp;
	node->next = curr;

	if (prev == NULL) head = node;
	else prev->next = node;

	return head;
}

PolyNode *Add(PolyNode *poly1, PolyNode *poly2){
	PolyNode* result = NULL;
	for (PolyNode* p = poly1; p != NULL; p = p->next)
		result = AddNode(result, p->coef, p->exp);
	for (PolyNode* p = poly2; p != NULL; p = p->next)
		result = AddNode(result, p->coef, p->exp);
	return result;
}

PolyNode *Subtract(PolyNode *poly1, PolyNode *poly2){
	PolyNode* result = NULL;
	for (PolyNode* p = poly1; p != NULL; p = p->next)
		result = AddNode(result, p->coef, p->exp);
	for (PolyNode* p = poly2; p != NULL; p = p->next)
		result = AddNode(result, -p->coef, p->exp);
	return result;
}

PolyNode *Multiply(PolyNode *poly1, PolyNode *poly2){
	PolyNode* result = NULL;
	for (PolyNode* p = poly1; p != NULL; p = p->next) {
		for (PolyNode* q = poly2; q != NULL; q = q->next) {
			result = AddNode(result, p->coef * q->coef, p->exp + q->exp);
		}
	}
	return result;
}

double Evaluate(PolyNode *poly, double x){
	double result = 0.0;
	for (PolyNode* p = poly; p != NULL; p = p->next) {
		result += p->coef * pow(x, p->exp);
	}
	return result;
}

PolyNode *Derivative(PolyNode *poly){
	PolyNode* result = NULL;
	for (PolyNode* p = poly; p != NULL; p = p->next) {
		if (p->exp > 0)
			result = AddNode(result, p->coef * p->exp, p->exp - 1);
	}
	return result;
}

void Plot(PolyNode *poly, int x1, int x2){
	if (x1 > x2) { int t = x1; x1 = x2; x2 = t; }
	if (x1 < -39) x1 = -39;
	if (x2 > 39) x2 = 39;

	for (int y = 12; y >= -12; y--) {
		for (int x = x1; x <= x2; x++) {
			int fy = (int)round(Evaluate(poly, (double)x));

			if (fy == y)                 printf("*");
			else if (x == 0 && y == 0)   printf("+");
			else if (x == 0)             printf("|");
			else if (y == 0)             printf("-");
			else                         printf(" ");
		}
		printf("\n");
	}
}
