#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class ResultsTable {
private:
    vector<unsigned int> scores;

public:
    void addResult(unsigned int score) {
        // держим баллы по возрастанию, одинаковые тоже сохраняем
        scores.insert(upper_bound(scores.begin(), scores.end(), score), score);
    }

    unsigned int getMinScore() const {
        return scores.front();
    }

    unsigned int getScoreForPosition(unsigned int positionNumber) const {
        return scores[scores.size() - positionNumber];
    }
};

int main() {
    ResultsTable t;
    t.addResult(30);
    t.addResult(85);
    t.addResult(12);
    t.addResult(31);

    cout << "1st place score: " << t.getScoreForPosition(1) << endl;
    cout << "2nd place score: " << t.getScoreForPosition(2) << endl;
    cout << "3rd place score: " << t.getScoreForPosition(3) << endl;
    cout << "Min score during the tournament: " << t.getMinScore() << endl;
    return 0;
}
