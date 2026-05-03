#include <list>
#include <functional>

using namespace std;

list<int> map_custom(function<int(int)> func, const list<int>& data) {
    list<int> result;
    for (int x : data) {
        result.push_back(func(x));
    }
    return result;
}

int reduce_custom(function<int(int, int)> func, const list<int>& data, int initial) {
    int acc = initial;
    for (int x : data) {
        acc = func(acc, x);
    }
    return acc;
}

void task8() {
    list<int> data = {1, 2, 3, 4};
    
    int result = reduce_custom(
        [](int acc, int x) { return acc + x; },
        map_custom([](int x) { return x * x; }, data),
        0
    );
}