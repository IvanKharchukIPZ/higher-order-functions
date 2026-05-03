#include <list>
#include <functional>

using namespace std;

list<int> transform(const list<int>& data, function<int(int)> func) {
    list<int> result;
    for (int x : data) {
        result.push_back(func(x));
    }
    return result;
}