#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[100];
    int n;

    cout << "Enter initial number of elements: ";
    cin >> n;

    cout << "Enter elements:"<<endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    while (1)
    {
        cout << "\n----- MENU -----\n";
        cout << "1. Insert"<<endl;
        cout << "2. Delete"<<endl;
        cout << "3. Display"<<endl;
        cout << "4. Exit"<<endl;
        cout << "Please enter your choice: ";

        int choice;
        cin >> choice;

        if (choice == 1)
        {
            if (n >= 100) {
                cout << "Array is full. Cannot insert."<<endl;
                continue;
            }

            int pos, val;
            cout << "Enter position to insert (0 to " << n << "): ";
            cin >> pos;

            if (pos < 0 || pos > n) {
                cout << "Invalid position!"<<endl;
                continue;
            }

            cout << "Enter value to insert: ";
            cin >> val;

            for (int i = n; i > pos; i--) {
                arr[i] = arr[i - 1];
            }

            arr[pos] = val;
            n++;

            cout << "Inserted successfully."<<endl;
        }
        else if (choice == 2)
        {
            if (n == 0) {
                cout << "Array is empty. Nothing to delete."<<endl;
                continue;
            }

            int pos;
            cout << "Enter position to delete (0 to " << n - 1 << "): ";
            cin >> pos;

            if (pos < 0 || pos >= n) {
                cout << "Invalid position!"<<endl;
                continue;
            }

            for (int i = pos; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }

            n--;

            cout << "Deleted successfully."<<endl;
        }
        else if (choice == 3)
        {
            if (n == 0) {
                cout << "Array is empty."<<endl;
            } else {
                cout << "Array elements: ";
                for (int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
                }
                cout << endl;
            }
        }
        else if (choice == 4)
        {
            cout << "Exiting..."<<endl;
            break;
        }
        else
        {
            cout << "Invalid choice. Try again."<<endl;
        }
    }

    return 0;
}
