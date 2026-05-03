#include <list>
#include <functional>

using namespace std;

int reduce_custom(function<int(int, int)> func, const list<int>& data, int initial) {
    int acc = initial;
    for (int x : data) {
        acc = func(acc, x);
    }
    return acc;
}