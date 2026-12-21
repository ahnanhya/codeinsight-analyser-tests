#include <iostream>

int main() {
    // TODO: replace raw allocation with managed ownership.
    int* value = new int(42);
    std::cout << "CodeInsight C++ analyser test: " << *value << '\n';
    delete value;
    return 0;
}
