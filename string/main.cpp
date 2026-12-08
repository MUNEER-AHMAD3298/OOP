#include "String.h"
#include <iostream>

using namespace std;

int main() {
    String s1 = "Muneer";
    String s2 = "Ahmad";
    String s3;

    cout << s1 << " " << s2 << endl;

    s3 = s1 + s2;
    cout << s3 << endl;

    s1 += s2;
    cout << s1 << endl;

    String s4(s1);
    cout << s4 << endl;

    return 0;
}
