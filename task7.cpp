#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

const size_t MAX_LENGTH = 10;

long long calls = 0;
long long permutations = 0;

void permute(const string& prefix, const string& rest, size_t index) {
    calls++;
    if (rest.empty()) {
        cout << prefix << "\n";
        permutations++;
        return;
    }
    if (index == rest.size()) return;

    bool firstOccurrence = rest.find(rest[index]) == index;
    if (firstOccurrence) {
        string remaining = rest.substr(0, index) + rest.substr(index + 1);
        permute(prefix + rest[index], remaining, 0);
    }
    permute(prefix, rest, index + 1);
}

bool isPlainCharacter(char c) { return c >= ' ' && c <= '~'; }

int main() {
    string text;
    cout << "Enter a string: ";
    if (!getline(cin, text)) {
        cout << "Error: no input\n";
        return 0;
    }
    if (text.size() > MAX_LENGTH) {
        cout << "Error: at most " << MAX_LENGTH << " characters\n";
        return 0;
    }
    if (!all_of(text.begin(), text.end(), isPlainCharacter)) {
        cout << "Error: use only English letters, digits and symbols\n";
        return 0;
    }
    cout << "\n";
    permute("", text, 0);
    cout << "permutations: " << permutations << ", calls: " << calls << "\n";
}
