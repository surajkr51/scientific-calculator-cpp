#include <iostream>
#include "arithmetic.hpp"

using namespace std;
int main() {
    int a, b , n ;
    cin >> a >> b ;
    cout << "Additon of given numbers " << add(a, b) << '\n';
    cout << "add(10, 3): " << add(10, 3) << '\n';
    cout << "subtract(10, 3): " << subtract(10, 3) << '\n';
    cout << "product(10, 3): " << product(10, 3) << '\n';
    cout << "quotient(10, 3): " << quotient(10, 3) << '\n';
    cout << "remainder_int(10, 3): " << remainder_int(10, 3) << '\n';
    cout << "gcd_ll(24, 36): " << gcd_ll(24, 36) << '\n';
    cout << "lcm_ll(24, 36): " << lcm_ll(24, 36) << '\n';
    cin >> n;
    return 0;

};
