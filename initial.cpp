#include <iostream>
#include <string>
using namespace std;

int findSubstring(const string &text, const string &pattern) {
    int n = text.size();
    int m = pattern.size();

    if (m == 0) {
        return -1; 
    }

    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && text[i + j] == pattern[j]) {
            j++;
        }
        if (j == m) {
            return i; 
        }
    }
    return -1;
}

int main() {
    cout << findSubstring("hello world", "hello") << endl; 

    cout << findSubstring("hello world", "world") << endl; 

    cout << findSubstring("hello world", "abc") << endl; 

    cout << findSubstring("hello world", "") << endl;

    return 0;
}
