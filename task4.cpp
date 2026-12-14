#include "input.h"
using namespace std;

const long long MAX_N = 40;
const long long MAX_START = 1000000000;

long long calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q, n;
    cout << "Enter p, q and n: ";
    if (!readInteger(p) || !readInteger(q) || !readInteger(n)) {
        cout << "Error: enter three whole numbers\n";
        return 0;
    }
    if (n < 0 || n > MAX_N) {
        cout << "Error: n must be from 0 to " << MAX_N
             << " (a bigger n takes too long)\n";
        return 0;
    }
    if (p < -MAX_START || p > MAX_START || q < -MAX_START || q > MAX_START) {
        cout << "Error: p and q must be from " << -MAX_START << " to "
             << MAX_START << "\n";
        return 0;
    }
    cout << G(n, p, q);
    cout << " (calls: " << calls << ")\n";
}
