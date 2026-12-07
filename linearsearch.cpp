#include <iostream>
using namespace std;

int main(){
    int arr[100],n,i,key;
    cout<<"enter the size of the array"<<endl;
    cin>>n;
    cout<<"enter the elements";
    for(i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"enter the element to search";
    cin>>key;
    for(i=0;i<n;i++){
        if(arr[i]==key){
            cout<<"element found at index:"<<i<<endl;
            break;
        }
        else{
            cout<<"element not found"<<endl;
        }
        
    
    }
    return 0;
}