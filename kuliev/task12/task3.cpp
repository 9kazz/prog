#include <iostream>
#include <map>
#include <string>
using namespace std;

class Tracker {
private:
    struct Clicks {
        unsigned long long count;
        unsigned long long first;
        unsigned long long last;
    };

    map<string, Clicks> users;

public:
    void click(const string& username, unsigned long long timestamp) {
        Clicks& clicks = users[username];
        // клики могут приходить вразнобой
        if (clicks.count == 0 || timestamp < clicks.first) {
            clicks.first = timestamp;
        }
        if (clicks.count == 0 || timestamp > clicks.last) {
            clicks.last = timestamp;
        }
        clicks.count++;
    }

    unsigned long long getClickCount(const string& username) const {
        auto it = users.find(username);
        if (it == users.end()) {
            return 0;
        }
        return it->second.count;
    }

    unsigned long long getFirstClick(const string& username) const {
        auto it = users.find(username);
        if (it == users.end()) {
            return 0;
        }
        return it->second.first;
    }

    unsigned long long getLastClick(const string& username) const {
        auto it = users.find(username);
        if (it == users.end()) {
            return 0;
        }
        return it->second.last;
    }
};

int main() {
    Tracker t;
    t.click("alice", 1000);
    t.click("bob", 1100);
    t.click("alice", 1001);
    t.click("alice", 1200);
    t.click("alice", 1002);

    cout << t.getClickCount("alice") << endl;
    cout << t.getClickCount("bob") << endl;
    cout << t.getFirstClick("alice") << endl;
    cout << t.getFirstClick("bob") << endl;
    cout << t.getLastClick("alice") << endl;
    cout << t.getLastClick("bob") << endl;
    return 0;
}
