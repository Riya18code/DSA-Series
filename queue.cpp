#include <iostream>
using namespace std;
int main() {
    int queue[5];
    int front = -1,rear = -1;
    //enqueue operation 
    queue[++rear]=10;
    if(front==-1){
        front=0;
    }
    
    queue[++rear]=20;
    queue[++rear]=30;
    queue[++rear]=40;
    queue[++rear]=50;
    cout<<"queue elements are:"<<endl;
    for(int i=0;i<=rear;i++){
        cout<<queue[i]<<endl;
    }
    cout<<"dequeue operation:"<<endl;
    cout<<queue[front]<<endl;
    front++;
    cout<<"queue after deletion\n";
    for(int i= front;i<=rear;i++){
        cout<<queue[i]<<endl;
    }

return 0;
}