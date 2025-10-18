#include <iostream>
using namespace std;

long long fact(int x) {
    long long result = 1;
    for (int i = 1; i <= x; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int a, b;
    cin >> a >> b;

    long long result;

    result= fact(min(a,b));

    cout << result << endl;

    return 0;
}
