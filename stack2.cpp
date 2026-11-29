#include <iostream>
using namespace std;
#include<stack>

int main() {
stack <int> s;
s.push(10);
s.push(20);
s.push(30);
s.push(40);
s.push(50);
cout<<"top element of the stack is:"<<s.top()<<endl;
cout<<"size of the stack is:"<<s.size()<<endl;
cout<<"pop the element from the stack:"<<endl;
s.pop();
s.pop();
cout<<endl;
cout<<"top element is:"<<s.top()<<endl;
return 0;
}