
#include <iostream>
using namespace std;

// Function to maintain Max Heap
void heapify(int a[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < n && a[left] > a[largest])
    {
        largest = left;
    }

    if(right < n && a[right] > a[largest])
    {
        largest = right;
    }

    if(largest != i)
    {
        swap(a[i], a[largest]);

        heapify(a, n, largest);
    }
}

// Heap Sort function
void heapSort(int a[], int n)
{
    // Build Max Heap
    for(int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(a, n, i);
    }

    // Extract elements one by one
    for(int i = n - 1; i > 0; i--)
    {
        swap(a[0], a[i]);

        heapify(a, i, 0);
    }
}

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n <= 0 || n > 100)
    {
        cout << "Invalid size!";
        return 0;
    }

    int a[100];

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    heapSort(a, n);

    cout << "Sorted array: ";

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
