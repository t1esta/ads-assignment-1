#include <iostream>
using namespace std;

const int MAX_DISKS = 20;

long long calls = 0;
long long moves = 0;
long long disk3Moves = 0;

void hanoi(int n, char from, char to, char spare) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, spare, to);
    cout << "disk " << n << ": " << from << " -> " << to << "\n";
    moves++;
    if (n == 3) disk3Moves++;
    hanoi(n - 1, spare, to, from);
}

int main() {
    int n;
    cout << "Enter the number of disks: ";
    if (!(cin >> n) || cin.peek() > ' ' || n < 0 || n > MAX_DISKS) {
        cout << "Error: enter a whole number from 0 to " << MAX_DISKS << "\n";
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout << moves << "\n";
    cout << "calls: " << calls << ", moves of disk 3: " << disk3Moves << "\n";
    return 0;
}
