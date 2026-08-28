#include <iostream>
#include <vector>
#include <string>
#include <utility>

// Шаблонная функция для перемещения содержимого одного вектора в другой
template <typename T>
void move_vectors(std::vector<T>& from, std::vector<T>& to) {
    to = std::move(from);
}

int main() {
    std::vector<std::string> one = { "test_string1", "test_string2" };
    std::vector<std::string> two;

    std::cout << "Do peremescheyiya:" << std::endl;
    std::cout << "one size: " << one.size() << std::endl;
    std::cout << "two size: " << two.size() << std::endl;

    move_vectors(one, two);

    std::cout << "\nPosle peremescheniya:" << std::endl;
    std::cout << "one size: " << one.size() << std::endl;
    std::cout << "two size: " << two.size() << std::endl;

    std::cout << "\nSoderzhimoe two: ";
    for (const auto& s : two) {
        std::cout << s << " ";
    }
    std::cout << std::endl;

    return 0;
}