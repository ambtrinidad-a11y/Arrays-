#include <iostream>
using namespace std;

int main() {
    int arr[5], search;
    bool found = false;

    cout << "Enter five numbers:\n";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "Enter a number to search: ";
    cin >> search;

    for (int i = 0; i < 5; i++) {
        if (arr[i] == search) {
            found = true;
            break;
        }
    }

    if (found)
        cout << "Searched number is found!" << endl;
    else
        cout << "Sorry, number not found!" << endl;

    return 0;
}