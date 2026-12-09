#include<iostream>
using namespace std;

int swapAlternate(int arr[],int sz){
    int a=0;
    int b=1;
    
    while(b<=sz){
        swap(arr[a],arr[b]);
        a+=2;
        b+=2;
    }

    return 0 ;
}
int main(){
    
    int sz=5;
    int arr[]={1,2,3,4,5};
  
    swapAlternate(arr,sz);        //swap the Alternate's

    for(int i=0;i<sz;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}




