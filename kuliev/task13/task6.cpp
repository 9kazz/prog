#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> numbers(n), even, odd;
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        if (numbers[i] % 2 == 0) {
            even.push_back(numbers[i]);
        } else {
            odd.push_back(numbers[i]);
        }
    }

    sort(even.rbegin(), even.rend());
    sort(odd.begin(), odd.end());

    // чётные и нечётные возвращаем на свои места
    int e = 0, o = 0;
    for (int i = 0; i < n; i++) {
        if (numbers[i] % 2 == 0) {
            numbers[i] = even[e++];
        } else {
            numbers[i] = odd[o++];
        }
        if (i > 0) {
            cout << ' ';
        }
        cout << numbers[i];
    }
    cout << endl;
    return 0;
}
