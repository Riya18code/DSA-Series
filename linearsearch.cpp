#include <iostream>
using namespace std;

int main() {
    int arr[100], n, i;
    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (i = 0; i < n; i++) {
        cin >> arr[i]; // Added missing semicolon
    }

    int key;
    cout << "Enter key element: ";
    cin >> key;

    bool found = false; // Flag to track if element is found

    // Added loop to search through the array
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "Element found at index: " << i << endl; // Fixed quotes
            found = true;
            break; // Stop searching once found
        }
    }

    if (!found) {
        cout << "Not found" << endl; // Added missing semicolon
    }

    return 0;
}
