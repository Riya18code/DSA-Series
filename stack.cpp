// stack followa last in first out principle.
// we are perfforming push operayion which means adding elemnts to the stack.

#include <iostream>
using namespace std;

int main()
{
    int stack[5];
    int top = -1;

    // Push elements
    stack[++top] = 10;
    stack[++top] = 20;
    stack[++top] = 30;

    cout << "Top element: " << stack[top] << endl;

    // Pop element
    cout << "Deleted element: " << stack[top] << endl;
    top--;

    cout << "New top element: " << stack[top] << endl;

    return 0;
}
