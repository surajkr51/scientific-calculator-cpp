#include "arithmetic.hpp"
#include <iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int subtract(int a, int b) {
    return a - b;
}
int product(int a, int b) {
    return a * b;
}
int quotient(int a, int b) {
    if (b == 0) {
        cout << "Division by zero is not allowed.\n";
        return 0;
    }
    return a / b;
}
int remainder_int(int a, int b){
    if (b == 0){
        cout << "Modulo by zero is not allowed.\n";
        return 0;
    }
    return a % b;
}

namespace {
long long abs_ll(long long x) {
    return x < 0 ? -x : x;
}
} // namespace

long long gcd_ll(long long a, long long b) {
    a = abs_ll(a);
    b = abs_ll(b);
    while (b != 0) {
        long long rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

long long lcm_ll(long long a, long long b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    long long g = gcd_ll(a, b);
    return (abs_ll(a) / g) * abs_ll(b);
}