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

    // идём с конца
    for (int i = n - 1; i >= 0; i--) {
        if (i < n - 1) {
            cout << ' ';
        }
        cout << numbers[i];
    }
    cout << endl;
    return 0;
}
