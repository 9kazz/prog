#include <iostream>
#include <limits>
using namespace std;

// 1. Элементы, коотрые строго больше среднего.
void task1() {
    int n, values[1000];
    long long total = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> values[i];
        total += values[i];
    }
    double average = 1.0 * total / n;
    bool first = true;
    for (int i = 0; i < n; i++) {
        if (values[i] > average) {
            if (!first) {
                cout << ' ';
            }
            cout << values[i];
            first = false;
        }
    }
    cout << endl;
}

// 2. Транспонирование квадратной матрицы.
void task2() {
    int n, matrix[10][10];
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < n; i++) {
            if (i > 0) {
                cout << ' ';
            }
            cout << matrix[i][j];
        }
        cout << endl;
    }
}

// 3. Транспонирование прямоугольной матрицы.
void task3() {
    int n, m, matrix[10][10];
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }
    for (int j = 0; j < m; j++) {
        for (int i = 0; i < n; i++) {
            if (i > 0) {
                cout << ' ';
            }
            cout << matrix[i][j];
        }
        cout << endl;
    }
}

// 4. Поворот картинки.
void task4() {
    int n, m;
    char picture[10][10];
    cin >> n >> m;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin.get(picture[i][j]);
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    for (int j = m - 1; j >= 0; j--) {
        for (int i = 0; i < n; i++) {
            cout << picture[i][j];
        }
        cout << endl;
    }
}

// 5. Сортируем массив и берём последние m элементов.
void task5() {
    int n, m, values[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> values[i];
    }
    cin >> m;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
            }
        }
    }
    for (int i = n - m; i < n; i++) {
        if (i > n - m) {
            cout << ' ';
        }
        cout << values[i];
    }
    cout << endl;
}

// 6. Отмечаем m наибольших, затем выводим их в исходном порядке.
void task6() {
    int n, m, values[1000];
    bool selected[1000] = {};
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> values[i];
    }
    cin >> m;
    for (int i = 0; i < m; i++) {
        int best = -1;
        for (int j = 0; j < n; j++) {
            if (!selected[j] && (best == -1 || values[j] > values[best])) {
                best = j;
            }
        }
        selected[best] = true;
    }
    bool first = true;
    for (int i = 0; i < n; i++) {
        if (selected[i]) {
            if (!first) {
                cout << ' ';
            }
            cout << values[i];
            first = false;
        }
    }
    cout << endl;
}

// 7. Наибольший столбец.
void task7() {
    int n, m;
    long long sums[100] = {};
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int value;
            cin >> value;
            sums[j] += value;
        }
    }
    int best = 0;
    for (int j = 1; j < m; j++) {
        if (sums[j] > sums[best]) {
            best = j;
        }
    }
    cout << best << endl;
}

struct Vector {
    int x, y, z;
};

// 8. Сумма векторов.
Vector sum(Vector a, Vector b) {
    Vector result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}

struct Protoss {
    unsigned long long int id;
    unsigned int health, shield, position[2];
    char name[100];
};

// 9. Персонажи.
unsigned int count_wounded(Protoss* army, unsigned int n, unsigned int threshold) {
    unsigned int count = 0;
    for (unsigned int i = 0; i < n; i++) {
        if (army[i].health < threshold) {
            count++;
        }
    }
    return count;
}

// 10. Неотрицательные по возрастанию, отрицательные по убыванию.
void task10() {
    int n, values[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> values[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
            }
        }
    }
    bool first = true;
    for (int i = 0; i < n; i++) {
        if (values[i] >= 0) {
            if (!first) {
                cout << ' ';
            }
            cout << values[i];
            first = false;
        }
    }
    for (int i = n - 1; i >= 0; i--) {
        if (values[i] < 0) {
            if (!first) {
                cout << ' ';
            }
            cout << values[i];
            first = false;
        }
    }
    cout << endl;
}

struct Box {
    int price;
    int candies;
};

// 11. Покупаем коробки от самых дешёвых к самым дорогим.
void task11() {
    int n;
    Box boxes[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> boxes[i].price >> boxes[i].candies;
    }
    long long money;
    cin >> money;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (boxes[j].price > boxes[j + 1].price) {
                Box temp = boxes[j];
                boxes[j] = boxes[j + 1];
                boxes[j + 1] = temp;
            }
        }
    }
    int count = 0;
    long long candies = 0;
    for (int i = 0; i < n; i++) {
        if (boxes[i].price > money) {
            break;
        }
        money -= boxes[i].price;
        count++;
        candies += boxes[i].candies;
    }
    cout << count << ' ' << candies << endl;
}

int main() {
    task1();
    // task2();
    // task3();
    // task4();
    // task5();
    // task6();
    // task7();

    // Vector result = {0, 0, 0};
    // for (int i = 0; i < 10; i++) {
    //     Vector value;
    //     cin >> value.x >> value.y >> value.z;
    //     result = sum(result, value);
    // }
    // cout << result.x << ' ' << result.y << ' ' << result.z << endl;

    // Protoss army[10];
    // for (int i = 0; i < 10; i++) {
    //     army[i].id = i;
    //     cin >> army[i].health >> army[i].shield
    //         >> army[i].position[0] >> army[i].position[1] >> army[i].name;
    // }
    // cout << count_wounded(army, 10, 100) << endl;

    // task10();
    // task11();
    return 0;
}
