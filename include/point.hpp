#pragma once
#include <concepts>
#include <iostream>

template <typename T>
concept Scalar = std::is_arithmetic_v<T>;

template <Scalar T>
class Point {
private:
    T x{}, y{};

public:
    Point() = default;
    Point(T x, T y) : x(x), y(y) {}

    T getX() const { return x; }
    T getY() const { return y; }

    friend std::istream& operator>>(std::istream& is, Point<T>& p) {
        return is >> p.x >> p.y;
    }

    friend std::ostream& operator<<(std::ostream& os, const Point<T>& p) {
        return os << "(" << p.x << ", " << p.y << ")";
    }
};