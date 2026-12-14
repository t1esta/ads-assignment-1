#include <iostream>
using namespace std;

long long calls = 0;

long long digitSum(long long n, long long base) {
    calls++;
    if (n == 0) return 0;
    long long digit = n % base;
    if (digit < 0) digit = -digit;
    return digit + digitSum(n / base, base);
}

int main() {
    long long n, base;
    cout << "Enter n and base: ";
    if (!(cin >> n >> base) || cin.peek() > ' ') {
        cout << "Error: enter two whole numbers\n";
        return 0;
    }
    if (base < 2) {
        cout << "Error: base must be at least 2\n";
        return 0;
    }
    cout << digitSum(n, base) << "\n";
    cout << "calls: " << calls << "\n";
    return 0;
}
