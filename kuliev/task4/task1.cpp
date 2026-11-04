#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> temperatures(n);
    long long total = 0;
    for (int i = 0; i < n; i++) {
        cin >> temperatures[i];
        total += temperatures[i];
    }

    long long average = total / n;
    vector<int> days;
    for (int i = 0; i < n; i++) {
        if (temperatures[i] > average) {
            days.push_back(i);
        }
    }

    // Выводим количество дней, затем их номера с нуля.
    cout << days.size() << endl;
    for (unsigned int i = 0; i < days.size(); i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << days[i];
    }
    cout << endl;
    return 0;
}
