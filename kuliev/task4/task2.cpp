#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int q;
    cin >> q;
    vector<int> worried;
    for (int i = 0; i < q; i++) {
        string command;
        cin >> command;
        if (command == "WORRY") {
            int index;
            cin >> index;
            worried[index] = 1;
        } else if (command == "QUIET") {
            int index;
            cin >> index;
            worried[index] = 0;
        } else if (command == "COME") {
            int k;
            cin >> k;
            // При увеличении новые люди спокойны, при уменьшении уходит хвост.
            int size = worried.size();
            worried.resize(size + k, 0);
        } else if (command == "WORRY_COUNT") {
            int count = 0;
            for (unsigned int j = 0; j < worried.size(); j++) {
                count += worried[j];
            }
            cout << count << endl;
        }
    }
    return 0;
}
