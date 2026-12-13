// Task 2: maximum of an array.
#include "input.h"
#include <algorithm>
#include <vector>
using namespace std;

long long calls = 0;

// Maximum of numbers[left..right]. Splitting in half keeps the recursion depth
// near log2(n), so a big array does not overflow the stack.
long long arrayMax(const vector<long long>& numbers, int left, int right) {
    calls++;
    if (left == right) return numbers[left];
    int middle = left + (right - left) / 2;
    return max(arrayMax(numbers, left, middle),
               arrayMax(numbers, middle + 1, right));
}

int main() {
    long long size;
    cout << "Enter the array size: ";
    if (!readInteger(size)) {
        cout << "Error: the size must be a whole number\n";
        return 0;
    }
    if (size <= 0) {
        cout << "Error: an empty array has no maximum\n";
        return 0;
    }
    cout << "Enter the elements: ";
    vector<long long> numbers;
    for (long long i = 0; i < size; i++) {
        long long element;
        if (!readInteger(element)) {
            cout << "Error: expected " << size << " whole numbers\n";
            return 0;
        }
        numbers.push_back(element);
    }
    cout << arrayMax(numbers, 0, numbers.size() - 1) << "\n";
    cout << "calls: " << calls << "\n";
}
