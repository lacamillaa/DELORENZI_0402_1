#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector v1 = { 15, -3, 22, -8, 7, 0, 14, -1, 9, 30 };
    auto ptrNeg = std::find_if(v1.begin(), v1.end(), [](int x) {
        return x < 0;
    });
    while (ptrNeg != v1.end()) {
        std::cout << *ptrNeg << ' ';
        v1.erase(ptrNeg);
        ptrNeg = std::find_if(ptrNeg, v1.end(), [](int x) {
            return x < 0;
        });
    }
    std::cout << std::endl;

    std::cout << "Vettore finale: ";
    for (auto v : v1) {
        std::cout << v << ' ';
    }
    std::cout << std::endl;
    return 0;
}
