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