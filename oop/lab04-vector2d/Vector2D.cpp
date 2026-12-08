// operator- iki farklı şekilde tanımlanmış biri parametresiz diğeri parametreli. 
// Eğer çağırılırken tek parametre verilirse parametresiz olan çağrılır, çünkü this 
// parametresi otomatik olarak çağıran nesneyi alır. İki parametre verilirse parametreli olan çağrılır. 
// Bu sayede derleyici hangi operator fonksiyonunu çağıracağını parametre sayısına göre belirler.

// 2*v ifadesi için çağırılan operator* fonskiyonunun üye fonksiyon olamamasının sebebi 
// üye fonksiyonların sol tarafının her zaman sınıfın kendisi olması gerektiğidir. 
// Yani v * 2 ifadesi için üye fonksiyon kullanılabilir, ancak 2 * v ifadesi için 
// sol tarafı sınıfın kendisi olmadığından üye fonksiyon kullanılamaz.

#include <iostream>
#include "Vector2D.h"

using namespace std;

Vector2D::Vector2D() : x(0), y(0) {}

Vector2D::Vector2D(int x, int y) : x(x), y(y) {}

int Vector2D::getX() const {
	return x;
}

int Vector2D::getY() const {
	return y;
}

Vector2D Vector2D::operator+(const Vector2D& other) const {
	return Vector2D(x + other.x, y + other.y);
}

Vector2D Vector2D::operator-(const Vector2D& other) const {
	return Vector2D(x - other.x, y - other.y);
}
Vector2D Vector2D::operator-() const {
	return Vector2D(-x, -y);
}

int Vector2D::operator*(const Vector2D& other) const {
	return x * other.x + y * other.y;
}

bool Vector2D::operator==(const Vector2D& other) const {
	return x == other.x && y == other.y;
}

Vector2D& Vector2D::operator+=(const Vector2D& other) {
	x += other.x;
	y += other.y;
	return *this;
}

std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
	os << "(" << v.getX() << ", " << v.getY() << ")"; 
	return os;
}

Vector2D Vector2D::operator*(const int k) const {
	return Vector2D(x * k, y * k);
}

Vector2D operator*(const int k, const Vector2D& v) {
	return Vector2D(v.getX() * k, v.getY() * k);
}


