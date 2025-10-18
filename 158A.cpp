#include <iostream>
using namespace std;

int main() {
    int n, k, sum = 0;
    cin >> n >> k;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    int check = arr[k - 1];

    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= check && arr[i] > 0)
        {
            sum++;
        }
    }

    cout << sum << endl;
    return 0;
}
