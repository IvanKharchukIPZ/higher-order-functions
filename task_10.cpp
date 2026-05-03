#include <functional>

using namespace std;

function<bool(int)> make_filter(int n) {
    return [n](int x) { return x > n; };
}

void task10() {
    auto greater_than_10 = make_filter(10);
}