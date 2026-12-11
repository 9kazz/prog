#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    unsigned int score;

public:
    void setName(string name) {
        this->name = name;
    }

    void setScore(unsigned int score) {
        this->score = score;
    }

    string getName() const {
        return name;
    }

    unsigned int getScore() const {
        return score;
    }
};

istream& operator>>(istream& is, Student& s) {
    string name;
    // Имя читаем целиком, с пробелами.
    if (getline(is, name)) {
        s.setName(name);
        s.setScore(0);
    }
    return is;
}

ostream& operator<<(ostream& os, const Student& s) {
    os << '\'' << s.getName() << "': " << s.getScore();
    return os;
}

int main() {
    Student s;
    cin >> s;
    s.setScore(10);
    cout << s << endl;
    return 0;
}
