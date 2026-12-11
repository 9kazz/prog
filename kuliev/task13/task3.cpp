#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;
    set<int> a, b;
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        a.insert(value);
    }
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        b.insert(value);
    }

    // set уже отсортирован и без повторов
    bool first = true;
    for (int value : a) {
        if (b.count(value) > 0) {
            if (!first) {
                cout << ' ';
            }
            cout << value;
            first = false;
        }
    }
    cout << endl;
    return 0;
}
