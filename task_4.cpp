#include <list>
#include <functional>

using namespace std;

list<int> process(const list<int>& data, function<int(int)> transform, function<bool(int)> predicate) {
    list<int> result;
    for (int x : data) {
        if (predicate(x)) {
            result.push_back(transform(x));
        }
    }
    return result;
}

void task4() {
    list<int> data = {1, 2, 3, 4, 5, 6};
    process(data, [](int x) { return x * x; }, [](int x) { return x % 2 == 0; });
}