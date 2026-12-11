#include <iostream>
#include <map>
#include <string>
using namespace std;

class Animal {
public:
    virtual string getType() const = 0;
    virtual ~Animal() {}
};

class ZooKeeper {
private:
    map<string, int> counts;

public:
    ZooKeeper() {}

    void handleAnimal(const Animal& a) {
        counts[a.getType()]++;
    }

    int getAnimalCount(const string& type) const {
        // если зверя ещё не встречали, счётчик не заводим
        auto it = counts.find(type);
        if (it == counts.end()) {
            return 0;
        }
        return it->second;
    }
};

class Monkey : public Animal {
public:
    string getType() const {
        return "monkey";
    }
};

class Lion : public Animal {
public:
    string getType() const {
        return "lion";
    }
};

int main() {
    ZooKeeper z;
    z.handleAnimal(Monkey());
    z.handleAnimal(Monkey());
    z.handleAnimal(Lion());

    cout << z.getAnimalCount("monkey") << endl;
    cout << z.getAnimalCount("lion") << endl;
    cout << z.getAnimalCount("cat") << endl;
    return 0;
}
