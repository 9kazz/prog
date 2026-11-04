#include <iostream>
#include <cstdlib>
using namespace std;

// 1. Сумма двух чисел.
void task1() {
    int a, b;
    cin >> a >> b;
    cout << a + b << endl;
}

// 2. Проверка кратности 13.
void task2() {
    int n;
    cin >> n;
    if (n % 13 == 0) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}

// 3. Прямоугольник из плюсов.
void task3() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << '+';
        }
        cout << endl;
    }
}

// 4. Наибольший по модулю элемент.
void task4() {
    int n, result = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        if (abs(value) > abs(result)) {
            result = value;
        }
    }
    cout << result << endl;
}

// 5. Рамка из плюсов.
void task5() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
                cout << '+';
            } else {
                cout << ' ';
            }
        }
        cout << endl;
    }
}

// 6. Факториал.
void task6() {
    unsigned int n;
    unsigned long long result = 1;
    cin >> n;
    for (unsigned int i = 1; i <= n; i++) {
        result *= i;
    }
    cout << result << endl;
}

// 7. Все делители числа.
void task7() {
    int n;
    cin >> n;
    bool first = true;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            if (!first) {
                cout << ' ';
            }
            cout << i;
            first = false;
        }
    }
    cout << endl;
}

// 8. Прямоугольный треугольник.
void task8() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            cout << '+';
        }
        cout << endl;
    }
}

// 9. Считаем единицы до первого символа, отличного от 0 и 1.
void task9() {
    char c;
    int count = 0;
    while (cin.get(c)) {
        if (c != '0' && c != '1') {
            break;
        }
        if (c == '1') {
            count++;
        }
    }
    cout << count << endl;
}

// 10. Простое число с заданным номером.
void task10() {
    int n, count = 0, value = 1;
    cin >> n;
    while (count < n) {
        value++;
        bool prime = true;
        for (int d = 2; d <= value / d; d++) {
            if (value % d == 0) {
                prime = false;
                break;
            }
        }
        if (prime) {
            count++;
        }
    }
    cout << value << endl;
}

// 11. Ромб с диагональю n.
void task11() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int spaces = abs(n / 2 - i);
        for (int j = 0; j < spaces; j++) {
            cout << ' ';
        }
        for (int j = 0; j < n - 2 * spaces; j++) {
            cout << '+';
        }
        cout << endl;
    }
}

// 12. Двоичное представление числа.
void task12() {
    unsigned long long n;
    int digits[64], count = 0;
    cin >> n;
    do {
        digits[count] = n % 2;
        count++;
        n /= 2;
    } while (n > 0);
    for (int i = count - 1; i >= 0; i--) {
        cout << digits[i];
    }
    cout << endl;
}

// 13. НОК трёх чисел через НОД каждой очередной пары.
void task13() {
    unsigned long long a, b, c;
    cin >> a >> b >> c;
    unsigned long long x = a, y = b;
    while (y != 0) {
        unsigned long long remainder = x % y;
        x = y;
        y = remainder;
    }
    unsigned long long result = a / x * b;
    x = result;
    y = c;
    while (y != 0) {
        unsigned long long remainder = x % y;
        x = y;
        y = remainder;
    }
    cout << result / x * c << endl;
}

// 14. Сначала все единицы двоичной записи, потом нули.
void task14() {
    unsigned long long n;
    int ones = 0, zeros = 0;
    cin >> n;
    do {
        if (n % 2 == 1) {
            ones++;
        } else {
            zeros++;
        }
        n /= 2;
    } while (n > 0);
    for (int i = 0; i < ones; i++) {
        cout << '1';
    }
    for (int i = 0; i < zeros; i++) {
        cout << '0';
    }
    cout << endl;
}

// 15. Количество цифр в тексте до символа @.
void task15() {
    char c;
    int count = 0;
    while (cin.get(c) && c != '@') {
        if (c >= '0' && c <= '9') {
            count++;
        }
    }
    cout << count << endl;
}

int main() {
    // task1();
    // task2();
    // task3();
    // task4();
    // task5();
    // task6();
    // task7();
    // task8();
    // cin >> ws;
    // task9();
    // task10();
    // task11();
    // task12();
    // task13();
    // task14();
    task15();
    return 0;
}
