// Task 1: sum of the digits of n written in base b.
#include "input.h"
using namespace std;

long long calls = 0;

int digitSum(unsigned long long n, unsigned long long base) {
    calls++;
    if (n == 0) return 0;
    return n % base + digitSum(n / base, base);
}

int main() {
    long long n, base;
    cout << "Enter n and base: ";
    if (!readInteger(n) || !readInteger(base)) {
        cout << "Error: enter two whole numbers\n";
        return 0;
    }
    if (base < 2) {
        cout << "Error: base must be at least 2\n";
        return 0;
    }
    // The minus sign is not a digit, so a negative n is replaced by |n|.
    // Unsigned arithmetic also works for the smallest long long.
    unsigned long long absolute = n;
    if (n < 0) absolute = 0 - absolute;

    cout << digitSum(absolute, base) << "\n";
    cout << "calls: " << calls << "\n";
}
