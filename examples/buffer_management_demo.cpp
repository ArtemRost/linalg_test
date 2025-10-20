#include "linalg/Matrix.hpp"

#include <iostream>


int main()
{
    // Демонстрационный пример для второго шага лабораторной работы.
    // Показывает, как изменяются размеры и вместимость матрицы.
    linalg::Matrix matrix = {{1.0, 2.0}, {3.0, 4.0}};

    std::cout << "Start size: " << matrix.rows() << "x" << matrix.columns()
              << ", capacity: " << matrix.capacity() << '\n';

    matrix.reserve(12);
    std::cout << "After reserve(12) capacity: " << matrix.capacity() << '\n';

    matrix.reshape(3, 2);
    std::cout << "After reshape(3, 2) size: " << matrix.rows() << "x" << matrix.columns()
              << ", capacity: " << matrix.capacity() << '\n';

    double value = 0.0;
    for (std::size_t r = 0; r < matrix.rows(); ++r) {
        for (std::size_t c = 0; c < matrix.columns(); ++c) {
            matrix(r, c) = value++;
        }
    }

    matrix.clear();
    std::cout << "After clear() size: " << matrix.rows() << "x" << matrix.columns()
              << ", capacity saved: " << matrix.capacity() << '\n';

    matrix.reshape(2, 6);
    std::cout << "After reshape(2, 6) size: " << matrix.rows() << "x" << matrix.columns()
              << ", capacity: " << matrix.capacity() << '\n';

    matrix.shrink_to_fit();
    std::cout << "After shrink_to_fit() capacity: " << matrix.capacity() << '\n';

    linalg::Matrix other(1, 12);
    matrix.swap(other);
    std::cout << "After swap size swapped places: matrix = "
              << matrix.rows() << "x" << matrix.columns() << ", other = "
              << other.rows() << "x" << other.columns() << '\n';

    return 0;
}
