#include <functional>
#include <cmath>

using namespace std;

int calculate(function<int(int, int)> operation, int a, int b) {
    return operation(a, b);
}

void task2() {
    calculate([](int a, int b) { return a + b; }, 2, 3);
    calculate([](int a, int b) { return a * b; }, 2, 3);
    calculate([](int a, int b) { return pow(a, b); }, 2, 3);
}