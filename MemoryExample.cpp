#include <iostream>
using namespace std;

int main() {
    int* numbers = new int[5];

    for(int i = 0; i < 5; i++) {
        numbers[i] = i + 1;
    }

    cout << "Memory allocated successfully" << endl;

    delete[] numbers;

    return 0;
}