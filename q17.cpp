#include <iostream>
#include <string>
using namespace std;

int main() {
    string arr[] = {"madam", "hello", "racecar", "level", "world"};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        string s = arr[i];
        bool isPalindrome = true;

        // Check palindrome manually
        for (int j = 0; j < s.length() / 2; j++) {
            if (s[j] != s[s.length() - j - 1]) {
                isPalindrome = false;
                break;
            }
        }

        if (isPalindrome)
            cout << "'" << s << "' is a palindrome" << endl;
        else
            cout << "'" << s << "' is not a palindrome" << endl;
    }

    return 0;
}
