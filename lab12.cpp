#include <iostream>

int main() {
    char character;
    std::cout << "Nhập ký tự: ";
    std::cin >> character;

    int ascii = static_cast<int>(character);

    std::cout << "ASCII: " << ascii << '\n';

    return 0;
}