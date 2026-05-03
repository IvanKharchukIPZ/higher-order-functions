#include <list>
#include <functional>

using namespace std;

list<int> filter_custom(function<bool(int)> func, const list<int>& data) {
    list<int> result;
    for (int x : data) {
        if (func(x)) {
            result.push_back(x);
        }
    }
    return result;
}