#include <iostream>
#include <functional>

using namespace std;

int apply(function<int(int)> func, int x) {
    return func(x);
}

void task1() {
    apply([](int x) { return x * 2; }, 5);
    apply([](int x) { return x + 10; }, 5);
}