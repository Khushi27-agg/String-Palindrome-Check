#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class String_Palindrome {
public:
    void func(string str) {
        string original = str;

        // Convert to lowercase
        transform(str.begin(), str.end(), str.begin(), ::tolower);

        // Reverse the string
        reverse(str.begin(), str.end());

        if (str == string(original.begin(), original.end())) {
            cout << "Palindrome" << endl;
        } else {
            cout << "Not a Palindrome" << endl;
        }
    }
};

int main() {
    String_Palindrome obj;
    obj.func("Car");
    return 0;
}
