#include <iostream>
#include <vector>
using namespace std;

class Task {
protected:
    int cpuNum;
    int size;

public:
    Task(int cpuNum, int size) {
        this->cpuNum = cpuNum;
        this->size = size;
    }

    int getCPU() const {
        return cpuNum;
    }

    int getSize() const {
        return size;
    }
};

class Analyzer {
private:
    vector<int> load;

public:
    Analyzer(int numCores) : load(numCores, 0) {}

    void analyze(const vector<Task>& tasks) {
        // старую нагрузку обнуляем
        for (unsigned int i = 0; i < load.size(); i++) {
            load[i] = 0;
        }
        for (unsigned int i = 0; i < tasks.size(); i++) {
            load[tasks[i].getCPU()] += tasks[i].getSize();
        }
    }

    int getLoadForCPU(int cpuNum) {
        return load[cpuNum];
    }
};

int main() {
    int numberOfCores = 4;
    vector<Task> data = {{0, 1}, {1, 10}, {0, 6}, {2, 12}, {3, 5}};
    Analyzer a(numberOfCores);
    a.analyze(data);
    for (int i = 0; i < numberOfCores; i++) {
        cout << a.getLoadForCPU(i) << endl;
    }
    return 0;
}
