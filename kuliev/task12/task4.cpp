#include <iostream>
#include <map>
#include <string>
using namespace std;

class TelemetryController {
private:
    struct Stats {
        unsigned int count;
        long minValue;
        long maxValue;
    };

    map<string, Stats> devices;

public:
    void handleEvent(const string& device, long value) {
        Stats& stats = devices[device];
        // первое значение сразу и мин, и макс
        if (stats.count == 0 || value < stats.minValue) {
            stats.minValue = value;
        }
        if (stats.count == 0 || value > stats.maxValue) {
            stats.maxValue = value;
        }
        stats.count++;
    }

    unsigned int getEventsCount(const string& device) const {
        auto it = devices.find(device);
        if (it == devices.end()) {
            return 0;
        }
        return it->second.count;
    }

    long getMinValue(const string& device) const {
        auto it = devices.find(device);
        if (it == devices.end()) {
            return 0;
        }
        return it->second.minValue;
    }

    long getMaxValue(const string& device) const {
        auto it = devices.find(device);
        if (it == devices.end()) {
            return 0;
        }
        return it->second.maxValue;
    }
};

int main() {
    TelemetryController tc;
    tc.handleEvent("d1", 42);
    tc.handleEvent("d1", -42);
    tc.handleEvent("d2", 100);

    cout << "Events count for d1: " << tc.getEventsCount("d1") << endl;
    cout << "Min value for d1: " << tc.getMinValue("d1") << endl;
    cout << "Max value for d1: " << tc.getMaxValue("d1") << endl;
    return 0;
}
