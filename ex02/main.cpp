#include "Array.hpp"

int main() {
    Array<int> a(3);

    a[0] = 1;
    a[1] = 2;
    a[2] = 3;

    Array<int> b(a); // copy

    a[0] = 99;

    std::cout << "a[0] = " << a[0] << std::endl;
    std::cout << "b[0] = " << b[0] << std::endl; // should NOT be 99

    try {
        std::cout << a[2] << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}