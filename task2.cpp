#include <iostream>
#include <vector>
using namespace std;

long long calls = 0;

long long arrayMax(const vector<long long>& numbers, int left, int right) {
    calls++;
    if (left == right) return numbers[left];
    int middle = left + (right - left) / 2;
    long long leftMax = arrayMax(numbers, left, middle);
    long long rightMax = arrayMax(numbers, middle + 1, right);
    if (leftMax > rightMax) return leftMax;
    return rightMax;
}

int main() {
    int size;
    cout << "Enter the array size: ";
    if (!(cin >> size) || cin.peek() > ' ') {
        cout << "Error: the size must be a whole number\n";
        return 0;
    }
    if (size <= 0) {
        cout << "Error: an empty array has no maximum\n";
        return 0;
    }
    cout << "Enter the elements: ";
    vector<long long> numbers;
    for (int i = 0; i < size; i++) {
        long long element;
        if (!(cin >> element) || cin.peek() > ' ') {
            cout << "Error: expected " << size << " whole numbers\n";
            return 0;
        }
        numbers.push_back(element);
    }
    cout << arrayMax(numbers, 0, size - 1) << "\n";
    cout << "calls: " << calls << "\n";
    return 0;
}
