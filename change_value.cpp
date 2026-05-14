#include <iostream>
using namespace std;

int main() {
    int x = 10;

    {
        string x = "Hello";
        cout << "Inside block: " << x << endl;
    }

    cout << "Outside block: " << x << endl;

    return 0;
}