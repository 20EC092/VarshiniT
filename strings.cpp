#include <iostream>
#include <string>
using namespace std;

int main() {
    // String declaration and initialization
    string str1 = "Hello";
    string str2 = "World";

    // String concatenation
    string result = str1 + " " + str2;
    cout << "Concatenated string: " << result << endl;

    // String length
    cout << "Length of string: " << result.length() << endl;

    // String comparison
    if (str1 == str2) {
        cout << "Strings are equal" << endl;
    } else {
        cout << "Strings are not equal" << endl;
    }

    // String substring
    string substr = result.substr(0, 5);
    cout << "Substring: " << substr << endl;

    // String find
    size_t pos = result.find("World");
    if (pos != string::npos) {
        cout << "Found 'World' at position " << pos << endl;
    } else {
        cout << "Not found" << endl;
    }

    // String replace
    result.replace(6, 5, "C++");
    cout << "Modified string: " << result << endl;

    return 0;
}
