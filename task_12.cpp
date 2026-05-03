#include <list>
#include <functional>

using namespace std;

function<int(int)> compose_many(const list<function<int(int)>>& funcs) {
    return [funcs](int x) {
        int result = x;
        for (auto it = funcs.rbegin(); it != funcs.rend(); ++it) {
            result = (*it)(result);
        }
        return result;
    };
}