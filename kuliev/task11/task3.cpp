#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Person {
private:
    string surname;
    string name;
    string middleName;

public:
    Person() {}

    Person(string surname, string name, string middleName) {
        this->surname = surname;
        this->name = name;
        this->middleName = middleName;
    }

    bool operator<(const Person& p) const {
        // если фамилии совпали, сравниваем дальше
        if (surname != p.surname) {
            return surname < p.surname;
        }
        if (name != p.name) {
            return name < p.name;
        }
        return middleName < p.middleName;
    }

    friend istream& operator>>(istream& is, Person& p);
    friend ostream& operator<<(ostream& os, const Person& p);
};

istream& operator>>(istream& is, Person& p) {
    return is >> p.surname >> p.name >> p.middleName;
}

ostream& operator<<(ostream& os, const Person& p) {
    return os << p.surname << ' ' << p.name << ' ' << p.middleName;
}

int main() {
    cout << "Testing I/O" << endl;
    Person p;
    cin >> p;
    cout << p << endl;

    cout << "Testing sorting" << endl;
    vector<Person> people;
    people.push_back(Person("Ivanov", "Ivan", "Ivanovich"));
    people.push_back(Person("Petrov", "Petr", "Petrovich"));
    people.push_back(Person("Ivanov", "Ivan", "Petrovich"));
    people.push_back(Person("Ivanov", "Petr", "Ivanovich"));

    sort(people.begin(), people.end());
    for (unsigned int i = 0; i < people.size(); i++) {
        cout << people[i] << endl;
    }
    return 0;
}
