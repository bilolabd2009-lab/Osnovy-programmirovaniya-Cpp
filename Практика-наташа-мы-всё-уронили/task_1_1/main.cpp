#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;

using Action = int (*)(int);

int drop(int x) { return x > 0 ? x - 1 : 0; }
int repair(int x) { return x + 2; }
int sleep(int x) { return x; }

Action select(const string& mode) {
    static const map<string, Action> actions = {
        {"drop", drop}, {"repair", repair}, {"sleep", sleep}};
    auto it = actions.find(mode);
    if (it != actions.end()) return it->second;
    return nullptr;
}

int main() {
    string mode;
    int n = 0;
    cin >> mode >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    Action action = select(mode);
    if (!action) {
        cout << "Undefined\n";
        return 0;
    }

    int sum = 0;
    for (auto it = v.begin(); it != v.end(); ++it) {
        *it = action(*it);
        sum += *it;
    }

    if (v.empty()) {
        cout << "Empty\n";
    } else {
        for (auto it = v.begin(); it != v.end(); ++it) {
            if (it != v.begin()) cout << ' ';
            cout << *it;
        }
        cout << '\n';
    }
    cout << sum << '\n';
    return 0;
}