#pragma once
#include "figure.hpp"
#include <cmath>
#include <vector>
#include <memory>

template <typename T>
class Square : public Figure<T> {
private:
    std::vector<std::unique_ptr<Point<T>>> points;

public:
    explicit Square(std::istream& is) {
        for (int i = 0; i < 4; ++i) {
            auto p = std::make_unique<Point<T>>();
            is >> *p;
            points.push_back(std::move(p));
        }
    }

    double area() const override {
        double side = std::hypot(
            points[1]->getX() - points[0]->getX(),
            points[1]->getY() - points[0]->getY()
        );
        return side * side;
    }

    Point<T> center() const override {
        double cx = 0, cy = 0;
        for (const auto& p : points) {
            cx += p->getX();
            cy += p->getY();
        }
        return Point<T>(cx / 4, cy / 4);
    }

    void print(std::ostream& os) const override {
        os << "Квадрат: ";
        for (const auto& p : points)
            os << *p << " ";
    }
};