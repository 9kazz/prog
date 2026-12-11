#include <iostream>
#include <set>
#include <string>
using namespace std;

class SessionManager {
private:
    set<string> active;

public:
    void login(const string& username) {
        // повторный вход не добавит вторую запись
        active.insert(username);
    }

    void logout(const string& username) {
        active.erase(username);
    }

    int getNumberOfActiveUsers() const {
        return active.size();
    }
};

int main() {
    SessionManager m;
    m.login("alice");
    cout << m.getNumberOfActiveUsers() << endl;
    m.login("bob");
    cout << m.getNumberOfActiveUsers() << endl;
    m.login("alice");
    cout << m.getNumberOfActiveUsers() << endl;
    m.logout("whoever");
    cout << m.getNumberOfActiveUsers() << endl;
    m.logout("alice");
    cout << m.getNumberOfActiveUsers() << endl;
    m.logout("bob");
    cout << m.getNumberOfActiveUsers() << endl;
    return 0;
}
