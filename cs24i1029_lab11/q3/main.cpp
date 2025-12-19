#include "equal.h"

int main() {
    cout << boolalpha;

    cout << "=== Template Demonstration: isEqual() ===\n\n";

    // Integers
    int x = 10, y = 10;
    cout << "isEqual(10, 10) -> " << isEqual(x, y) << endl;

    // Doubles
    double a = 5.55, b = 5.55;
    cout << "isEqual(5.55, 5.55) -> " << isEqual(a, b) << endl;

    string s1 = "Hello";
    string s2 = "hello";
    string s3 = "World";

    cout << "isEqual(\"Hello\", \"hello\") -> " << isEqual(s1, s2) << endl;
    cout << "isEqual(\"Hello\", \"World\") -> " << isEqual(s1, s3) << endl;

    return 0;
}

