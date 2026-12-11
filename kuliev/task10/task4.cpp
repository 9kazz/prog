#include <iostream>
using namespace std;

template<int L, int M, int T>
class DimQ {
public:
    double value;

    DimQ(double value) : value(value) {}
};

typedef DimQ<1, 0, 0> Length;
typedef DimQ<0, 1, 0> Mass;
typedef DimQ<0, 0, 1> Time;
typedef DimQ<1, 0, -1> Velocity;
typedef DimQ<1, 0, -2> Acceleration;

template<int L, int M, int T>
DimQ<L, M, T> operator-(const DimQ<L, M, T>& q) {
    return DimQ<L, M, T>(-q.value);
}

template<int L, int M, int T>
DimQ<L, M, T> operator+(const DimQ<L, M, T>& a, const DimQ<L, M, T>& b) {
    return DimQ<L, M, T>(a.value + b.value);
}

template<int L, int M, int T>
DimQ<L, M, T> operator-(const DimQ<L, M, T>& a, const DimQ<L, M, T>& b) {
    return DimQ<L, M, T>(a.value - b.value);
}

// при умножении складываем степени единиц
template<int L1, int M1, int T1, int L2, int M2, int T2>
DimQ<L1 + L2, M1 + M2, T1 + T2> operator*(const DimQ<L1, M1, T1>& a,
                                         const DimQ<L2, M2, T2>& b) {
    return DimQ<L1 + L2, M1 + M2, T1 + T2>(a.value * b.value);
}

template<int L1, int M1, int T1, int L2, int M2, int T2>
DimQ<L1 - L2, M1 - M2, T1 - T2> operator/(const DimQ<L1, M1, T1>& a,
                                         const DimQ<L2, M2, T2>& b) {
    return DimQ<L1 - L2, M1 - M2, T1 - T2>(a.value / b.value);
}

template<int L, int M, int T>
ostream& operator<<(ostream& os, const DimQ<L, M, T>& q) {
    os << q.value << ' ';
    if (L != 0) {
        os << "m^(" << L << ')';
    }
    if (M != 0) {
        os << "kg^(" << M << ')';
    }
    if (T != 0) {
        os << "s^(" << T << ')';
    }
    return os;
}

ostream& operator<<(ostream& os, const Velocity& v) {
    return os << v.value << " m/s";
}

ostream& operator<<(ostream& os, const Acceleration& a) {
    return os << a.value << " m/s^2";
}

int main() {
    Length l1 = {100};
    Length l2 = {200};
    Time t = {20};

    Velocity v = (l2 - l1) / t;
    Acceleration a = v / t;

    cout << v << endl;
    cout << a << endl;
    cout << (l1 + l2) * v / (t * a) << endl;
    return 0;
}
