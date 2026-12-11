#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    map<int, int> count;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        count[value]++;
    }

    // на каждый вывод тратим одно совпадение из второй
    bool first = true;
    for (int value : a) {
        if (count[value] > 0) {
            if (!first) {
                cout << ' ';
            }
            cout << value;
            first = false;
            count[value]--;
        }
    }
    cout << endl;
    return 0;
}
