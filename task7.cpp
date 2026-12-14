#include <iostream>
#include <string>
using namespace std;

const int MAX_LENGTH = 10;

long long calls = 0;
long long permutations = 0;

void permute(string prefix, string rest, int index) {
    calls++;
    int length = rest.size();
    if (length == 0) {
        cout << prefix << "\n";
        permutations++;
        return;
    }
    if (index == length) return;

    int firstPosition = rest.find(rest[index]);
    if (firstPosition == index) {
        string remaining = rest.substr(0, index) + rest.substr(index + 1);
        permute(prefix + rest[index], remaining, 0);
    }
    permute(prefix, rest, index + 1);
}

int main() {
    string text;
    cout << "Enter a string: ";
    if (!getline(cin, text)) {
        cout << "Error: no input\n";
        return 0;
    }
    int length = text.size();
    if (length > MAX_LENGTH) {
        cout << "Error: at most " << MAX_LENGTH << " characters\n";
        return 0;
    }
    for (int i = 0; i < length; i++) {
        if (text[i] < ' ' || text[i] > '~') {
            cout << "Error: use only English letters, digits and symbols\n";
            return 0;
        }
    }
    cout << "\n";
    permute("", text, 0);
    cout << "permutations: " << permutations << ", calls: " << calls << "\n";
    return 0;
}
