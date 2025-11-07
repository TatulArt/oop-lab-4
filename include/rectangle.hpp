#pragma once
#include "figure.hpp"
#include <cmath>
#include <vector>
#include <memory>

template <typename T>
class Rectangle : public Figure<T> {
private:
    std::vector<std::unique_ptr<Point<T>>> points;

public:
    explicit Rectangle(std::istream& is) {
        for (int i = 0; i < 4; ++i) {
            auto p = std::make_unique<Point<T>>();
            is >> *p;
            points.push_back(std::move(p));
        }
    }

    double area() const override {
        double sum = 0.0;
        for (size_t i = 0; i < 4; ++i) {
            const auto& p1 = *points[i];
            const auto& p2 = *points[(i + 1) % 4];
            sum += p1.getX() * p2.getY() - p2.getX() * p1.getY();
        }
        return std::abs(sum) / 2.0;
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
        os << "Прямоугольник: ";
        for (const auto& p : points)
            os << *p << " ";
    }
};