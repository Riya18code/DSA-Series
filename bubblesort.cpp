//comparing two adjacent elements and swapping them.(either in ascending order or descending order).
#include<iostream>
using namespace std;

int main(){
    int arr[100],n,i,j;
    int temp;
    cout<<"enter array size:";
    cin>>n;
    cout<<"enter array elements:";
    for(i=0;i<n;i++){
        cin>>arr[i];
    }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

            }
        }
        
    }
    cout<<"sorted array is:"<<endl;
    for(i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
return 0;
}