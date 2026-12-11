#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    int k;
    cin >> k;
    // всё, что больше k, пропускаем
    bool first = true;
    for (int value : numbers) {
        if (value <= k) {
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
