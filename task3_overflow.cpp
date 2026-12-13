// Task 3 experiment: the slow power without the safety limit.
// With n = 1000000 this program is EXPECTED to crash: the stack overflows.
#include "input.h"
using namespace std;

long long calls = 0;

long long slowPower(long long a, long long n, long long m) {
    calls++;
    if (calls % 10000 == 0) cout << "depth " << calls << endl;
    if (n == 0) return 1 % m;
    return a * slowPower(a, n - 1, m) % m;
}

int main() {
    long long n;
    cout << "3^n mod 1000, enter n: ";
    if (!readInteger(n) || n < 0) {
        cout << "Error: n must be a whole number, 0 or more\n";
        return 0;
    }
    cout << slowPower(3, n, 1000) << " (calls: " << calls << ")\n";
}
