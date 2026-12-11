#include <iostream>
#include <string>
using namespace std;

struct student {
    string name;
    string id_number_string;
};

bool operator==(const student& a, const student& b) {
    // имя тут не важно, смотрим на номер
    return a.id_number_string == b.id_number_string;
}

int main() {
    student a = {"Andy", "1234 123123"};
    student b = {"Andrew", "1234 123123"};
    student c = {"Andy", "1234123123"};

    cout << boolalpha << (a == b) << endl;
    cout << (a == c) << endl;
    return 0;
}
