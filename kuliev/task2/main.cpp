#include <iostream>
#include <limits>
using namespace std;

// 1. Проверка на простое число.
bool is_simple(int n) {
    if (n < 2) {
        return false;
    }
    for (int d = 2; d <= n / d; d++) {
        if (n % d == 0) {
            return false;
        }
    }
    return true;
}

// 2. Сложение двух чисел.
int sum(int a, int b) {
    return a + b;
}

// 3. Сумма цифр числа.
unsigned int sum_of_numbers(unsigned int n) {
    unsigned int result = 0;
    while (n > 0) {
        result += n % 10;
        n /= 10;
    }
    return result;
}

// 4. Рекурсия позволяет печатать двоичные цифры слева направо.
void binary(unsigned int n) {
    if (n >= 2) {
        binary(n / 2);
    }
    cout << n % 2;
}

// 5. Факториал.
unsigned long long int factorial(unsigned int n) {
    unsigned long long int result = 1;
    for (unsigned int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

// 6. Фиббоначи.
unsigned long long int fibonacci(unsigned int n) {
    unsigned long long int a = 0, b = 1;
    for (unsigned int i = 1; i < n; i++) {
        unsigned long long int next = a + b;
        a = b;
        b = next;
    }
    return a;
}

// 7. Храним последние девять чисел фибноначчи.
unsigned long long int nonacci(unsigned int n) {
    if (n < 8) {
        return 0;
    }
    unsigned long long int values[9] = {0, 0, 0, 0, 0, 0, 0, 0, 1};
    for (unsigned int i = 9; i <= n; i++) {
        unsigned long long int next = 0;
        for (int j = 0; j < 9; j++) {
            next += values[j];
        }
        for (int j = 0; j < 8; j++) {
            values[j] = values[j + 1];
        }
        values[8] = next;
    }
    return values[8];
}

// 8. Проверка символа на цифру.
bool is_a_number(char c) {
    return c >= '0' && c <= '9';
}

// 9. Превращаем заглавную букву в строчную.
char leveling(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A');
    }
    return c;
}

// 10. Пропускаем символы, пока не найдём букву.
char get_a_letter() {
    char c;
    while (cin.get(c)) {
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            return c;
        }
    }
    return '\0';
}

// 11. Читаем всё число (ошибочные символы тоже).
unsigned long get_a_hexadecimal() {
    unsigned long result = 0;
    bool valid = true;
    char c;
    while (cin.get(c) && c != ' ' && c != '\n') {
        if (c >= '0' && c <= '9') {
            result = result * 16 + c - '0';
        } else if (c >= 'A' && c <= 'F') {
            result = result * 16 + c - 'A' + 10;
        } else {
            valid = false;
        }
    }
    if (!valid) {
        return 0;
    }
    return result;
}

// 12. Неподходящие символы просто пропускаем.
unsigned long get_really_any_hexadecimal() {
    unsigned long result = 0;
    char c;
    while (cin.get(c) && c != ' ' && c != '\n') {
        if (c >= '0' && c <= '9') {
            result = result * 16 + c - '0';
        } else if (c >= 'A' && c <= 'F') {
            result = result * 16 + c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            result = result * 16 + c - 'a' + 10;
        }
    }
    return result;
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (is_simple(i)) {
            cout << i << ' ';
        }
    }
    cout << endl;

    cin >> n;
    int result = 0;
    while (n != 0) {
        result = sum(result, n % 10);
        n /= 10;
    }
    cout << result << endl;

    unsigned int value;
    cin >> value;
    cout << sum_of_numbers(value) << endl;

    cin >> value;
    binary(value);
    cout << endl;

    cin >> value;
    unsigned long long int number = factorial(value);
    result = 0;
    while (number > 0) {
        result += number % 10;
        number /= 10;
    }
    cout << result << endl;

    cin >> value;
    number = fibonacci(value);
    result = 0;
    while (number > 0) {
        result += number % 10;
        number /= 10;
    }
    cout << result << endl;

    cin >> value;
    number = nonacci(value);
    result = 0;
    while (number > 0) {
        result += number % 10;
        number /= 10;
    }
    cout << result << endl;

    char c;
    result = 0;
    while (cin.get(c) && c != '$') {
        if (is_a_number(c)) {
            result += c - '0';
        }
    }
    cout << result << endl;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    while (cin.get(c) && c != '\n') {
        cout << leveling(c);
    }
    cout << endl;

    for (int i = 0; i < 10; i++) {
        c = get_a_letter();
        if (c >= 'a' && c <= 'z') {
            c += 'A' - 'a';
        }
        cout << c;
    }
    cout << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << get_a_hexadecimal() << endl;
    cout << get_really_any_hexadecimal() << endl;
    return 0;
}
