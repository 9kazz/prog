#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int q;
    cin >> q;
    int month = 0;
    int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    vector<vector<string>> tasks(31);

    for (int i = 0; i < q; i++) {
        string command;
        cin >> command;
        if (command == "ADD") {
            int day;
            string name;
            cin >> day >> name;
            tasks[day - 1].push_back(name);
        } else if (command == "DUMP") {
            int day;
            cin >> day;
            cout << tasks[day - 1].size();
            for (unsigned int j = 0; j < tasks[day - 1].size(); j++) {
                cout << ' ' << tasks[day - 1][j];
            }
            cout << endl;
        } else if (command == "NEXT") {
            month = (month + 1) % 12;
            int days = monthDays[month];
            int oldDays = tasks.size();
            // Дела с лишних дней переносим на последний день нового месяца.
            for (int day = days; day < oldDays; day++) {
                for (unsigned int j = 0; j < tasks[day].size(); j++) {
                    tasks[days - 1].push_back(tasks[day][j]);
                }
            }
            tasks.resize(days);
        }
    }
    return 0;
}
