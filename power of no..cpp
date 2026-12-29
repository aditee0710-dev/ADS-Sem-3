#include <iostream>
using namespace std;

long long power(int a, int b) {
    if (b == 0)
        return 1;

    return a * power(a, b - 1);
}

int main() {
    cout << power(2, 4);
    return 0;
}