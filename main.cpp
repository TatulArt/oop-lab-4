#include <iostream>
#include "./include/square.hpp"
#include "./include/rectangle.hpp"
#include "./include/trapezoid.hpp"
#include "./include/array.hpp"

int main() {
    Array<double> figures;

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int choice;
    while (true) {
        std::cout << "1 - Добавить квадрат (4 точки x y)\n"
                  << "2 - Добавить прямоугольник (4 точки x y)\n"
                  << "3 - Добавить трапецию (4 точки x y)\n"
                  << "4 - Вывести все фигуры\n"
                  << "5 - Показать суммарную площадь\n"
                  << "0 - Выход\n"
                  << "> " << std::flush;

        if (!(std::cin >> choice)) break;

        if (choice == 1) {
            std::cout << "Введите координаты 4 точек квадрата:\n";
            figures.add(std::make_shared<Square<double>>(std::cin));
        } else if (choice == 2) {
            std::cout << "Введите координаты 4 точек прямоугольника:\n";
            figures.add(std::make_shared<Rectangle<double>>(std::cin));
        } else if (choice == 3) {
            std::cout << "Введите координаты 4 точек трапеции:\n";
            figures.add(std::make_shared<Trapezoid<double>>(std::cin));
        } else if (choice == 4) {
            std::cout << "\n---------------------- Все фигуры --------------------------\n";
            figures.printAll();
            std::cout << "------------------------------------------------\n";
        } else if (choice == 5) {
            std::cout << "Общая площадь: " << figures.totalArea() << "\n";
        } else if (choice == 0) {
            std::cout << "Выход.\n";
            break;
        } else {
            std::cout << "Неизвестная команда.\n";
        }
    }

    return 0;
}