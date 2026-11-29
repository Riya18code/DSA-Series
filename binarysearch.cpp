#include <iostream>
using namespace std;

int main() {
    int arr[100],n,i;
    cout<<"enter size of array:";
cin>>n;
 cout<<"enter sorted array elements:";
for(i=0;i<n;i++){
    cin>>arr[i];
}
int key;
cout<<"enter key elements:";
cin>>key;
int low = 0, high = n - 1, mid;
while(low<=high){
    mid=(low+high)/2;
    if(arr[mid]==key){
        cout<<"element found at index:"<<mid<<endl;
        break;
    }
    else if(arr[mid]<key){
        low=mid+1;
    }
    else if(arr[mid]>key){
        high=mid-1;
    }
else{
    cout<<"not found the element"<<endl;
}}
return 0;
}