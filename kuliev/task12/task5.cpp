#include <iostream>
#include <map>
#include <set>
#include <string>
using namespace std;

class Connection {
protected:
    string source;
    unsigned short int port;
    unsigned long long timestamp;

public:
    Connection(string source, unsigned short int port, unsigned long long timestamp) {
        this->source = source;
        this->port = port;
        this->timestamp = timestamp;
    }

    string getSource() const {
        return source;
    }

    unsigned short int getPort() const {
        return port;
    }

    unsigned long long getTimestamp() const {
        return timestamp;
    }
};

class IntrusionDetector {
private:
    unsigned short int timeThreshold = 0;
    unsigned short int portLimit = 0;
    map<string, multimap<unsigned long long, unsigned short int>> history;

public:
    void setTimeThreshold(unsigned short int timeThreshold) {
        this->timeThreshold = timeThreshold;
    }

    void setPortLimit(unsigned short int portLimit) {
        this->portLimit = portLimit;
    }

    void handleConnection(const Connection& c) {
        history[c.getSource()].insert({c.getTimestamp(), c.getPort()});
    }

    bool isIntruder(const string& source) const {
        auto found = history.find(source);
        if (found == history.end()) {
            return false;
        }

        // записи уже идут по времени, пробуем окно с каждой записи
        const auto& connections = found->second;
        for (auto start = connections.begin(); start != connections.end(); start++) {
            set<unsigned short int> ports;
            for (auto it = start; it != connections.end(); it++) {
                if (it->first - start->first >= timeThreshold) {
                    break;
                }
                ports.insert(it->second);
                if (ports.size() >= portLimit) {
                    return true;
                }
            }
        }
        return false;
    }
};

int main() {
    IntrusionDetector id;
    id.setTimeThreshold(5);
    id.setPortLimit(3);
    id.handleConnection({"evil.com", 21, 100504});
    id.handleConnection({"evil.com", 22, 100501});
    id.handleConnection({"evil.com", 23, 100502});
    id.handleConnection({"evil.com", 24, 100503});
    id.handleConnection({"evil.com", 25, 100500});
    cout << boolalpha << "Checking if evil.com is intruder: " << id.isIntruder("evil.com") << endl;

    id.handleConnection({"load.com", 80, 100504});
    id.handleConnection({"load.com", 80, 100501});
    id.handleConnection({"load.com", 80, 100502});
    id.handleConnection({"load.com", 80, 100503});
    id.handleConnection({"load.com", 80, 100500});
    cout << "Checking if load.com is intruder: " << id.isIntruder("load.com") << endl;
    return 0;
}
