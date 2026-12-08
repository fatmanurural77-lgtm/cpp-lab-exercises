#pragma once

#include <iostream>

class Vector2D {
private:
    int x;
    int y;
public:
    Vector2D();
    Vector2D(int x, int y);
    int getX() const;
    int getY() const;
    Vector2D operator+(const Vector2D& other) const;
    Vector2D operator-(const Vector2D& other) const;
    Vector2D operator-() const;
    int operator*(const Vector2D& other) const;
    bool operator==(const Vector2D& other) const;
    Vector2D& operator+=(const Vector2D& other);
    friend std::ostream& operator<<(std::ostream& os, const Vector2D& v);
    Vector2D operator*(const int k) const;
	friend Vector2D operator*(const int k, const Vector2D& v);
};
