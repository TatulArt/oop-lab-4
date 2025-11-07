#pragma once
#include <memory>
#include <vector>
#include "figure.hpp"

template <typename T>
class Array {
private:
    std::vector<std::shared_ptr<Figure<T>>> data;

public:
    void add(const std::shared_ptr<Figure<T>>& fig) {
        data.push_back(fig);
    }

    void remove(size_t index) {
        if (index < data.size()) data.erase(data.begin() + index);
    }

    double totalArea() const {
        double sum = 0;
        for (auto& f : data)
            sum += f->area();
        return sum;
    }

    void printCenters() const {
        for (auto& f : data)
            std::cout << "Центр: " << f->center() << "\n";
    }

    void printAll() const {
        for (auto& f : data) {
            std::cout << *f
                      << ", площадь = " << f->area()
                      << ", центр = " << f->center()
                      << "\n";
        }
    }
};