#include<iostream>
using namespace std;

int main(){
    
    int sz=6;
    int arr[]={1,2,3,4,5,6};

    int a=0;
    int b=1;

    // while()
    swap(arr[a],arr[b]);

    for(int i=0;i<sz;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}




