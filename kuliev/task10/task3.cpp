#include <iostream>
using namespace std;

template<typename T>
class Vector2D {
private:
    T x;
    T y;

public:
    Vector2D() {
        x = 0;
        y = 0;
    }

    Vector2D(T x, T y) {
        this->x = x;
        this->y = y;
    }

    ~Vector2D() {}

    T getX() const {
        return x;
    }

    T getY() const {
        return y;
    }

    void setX(T x) {
        this->x = x;
    }

    void setY(T y) {
        this->y = y;
    }

    bool operator==(const Vector2D& v2) const {
        return x == v2.x && y == v2.y;
    }

    bool operator!=(const Vector2D& v2) const {
        return !(*this == v2);
    }

    Vector2D operator+(const Vector2D& v2) const {
        return Vector2D(x + v2.x, y + v2.y);
    }

    Vector2D operator-(const Vector2D& v2) const {
        return Vector2D(x - v2.x, y - v2.y);
    }

    Vector2D operator*(const int a) const {
        return Vector2D(x * a, y * a);
    }
};

template<typename T>
Vector2D<T> operator*(int a, const Vector2D<T>& v) {
    return v * a;
}

template<typename T>
ostream& operator<<(ostream& os, const Vector2D<T>& v) {
    os << '(' << v.getX() << "; " << v.getY() << ')';
    return os;
}

template<typename T>
istream& operator>>(istream& is, Vector2D<T>& v) {
    T x, y;
    if (is >> x >> y) {
        v.setX(x);
        v.setY(y);
    }
    return is;
}

int main() {
    Vector2D<int> v1;
    cin >> v1;
    cout << "Read vector: " << v1 << endl;
    cout << "Vector multiplied by 42: " << v1 * 42 << endl;

    Vector2D<double> v2;
    cin >> v2;
    cout << "Read vector: " << v2 << endl;
    cout << "Vector multiplied by 42: " << 42 * v2 << endl;
    return 0;
}
