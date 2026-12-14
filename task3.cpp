#include <iostream>
using namespace std;

const long long MAX_SLOW_N = 10000;
const long long MAX_MODULUS = 2000000000;

long long slowCalls = 0;
long long fastCalls = 0;

long long slowPower(long long a, long long n, long long m) {
    slowCalls++;
    if (n == 0) return 1 % m;
    return a * slowPower(a, n - 1, m) % m;
}

long long fastPower(long long a, long long n, long long m) {
    fastCalls++;
    if (n == 0) return 1 % m;
    long long half = fastPower(a, n / 2, m);
    long long result = half * half % m;
    if (n % 2 == 1) result = result * a % m;
    return result;
}

int main() {
    long long a, n, m;
    cout << "Enter a, n and m: ";
    if (!(cin >> a >> n >> m) || cin.peek() > ' ') {
        cout << "Error: enter three whole numbers\n";
        return 0;
    }
    if (n < 0) {
        cout << "Error: n must not be negative\n";
        return 0;
    }
    if (m < 1 || m > MAX_MODULUS) {
        cout << "Error: m must be from 1 to " << MAX_MODULUS << "\n";
        return 0;
    }
    a = a % m;
    if (a < 0) a = a + m;

    if (n <= MAX_SLOW_N) {
        cout << "slow: " << slowPower(a, n, m);
        cout << " (calls: " << slowCalls << ")\n";
    } else {
        cout << "slow: skipped, n > " << MAX_SLOW_N << " may overflow the stack\n";
    }
    cout << "fast: " << fastPower(a, n, m);
    cout << " (calls: " << fastCalls << ")\n";
    return 0;
}
