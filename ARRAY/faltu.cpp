#include<iostream>
#include <Climits>     
using namespace std;

// void sumprod_Array(int arr[],int sz){
//     int sum =0;
//     int prod=1;

//     for(int i=0;i<sz;i++){
//         sum+=arr[i];
//         prod*=arr[i];
//     }

//     cout<<sum<<endl;
//     cout<<prod;
// }


// void swapminmax_Array(int arr[] ,int sz){ 
     
//     int smallest=INT_MAX;
//     int largest=INT_MIN;
//     int idx_small;
//     int idx_big;

//     for(int i=0;i<sz;i++){
//         smallest=min(arr[i],smallest);
//         largest=max(arr[i],largest);
//     }
    
//     // swap(largest,smallest);

    
//     cout<<"Smallest no :"<<smallest<<endl;
//     cout<<"largest no :"<<largest<<endl;

//     // for(int i=0;i<sz;i++){
//     //     cout<<arr[i]<<" ";
//     // }

// }
 
int main(){

    int arr[]={3,2,1,7,6,4,5};
    int sz=7;
    int largest=INT_MIN;
    int smallest=INT_MAX;

    for(int i=0;i<sz;i++){
        int largest = max(arr[i],largest);
        int smallest = min(arr[i],smallest);
    }

    // swap(largest,smallest);
    
    cout<<largest<<">"<<smallest;
    // swapminmax_Array(arr,sz);>

    return 0;
}