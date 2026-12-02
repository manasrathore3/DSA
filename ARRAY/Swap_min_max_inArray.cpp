#include<iostream>
#include<Climits>
using namespace std;
int main(){
    
    int sz=5;
    int arr[]={1,2,6,30,-4};
     
    int sm_idx=0;
    int lg_idx=0;

    int smallest=INT_MAX;
    int largest=INT_MIN;

    for(int i=0;i<sz;i++){
        if(arr[i]<smallest){
            smallest=arr[i];
            sm_idx= i;
        }
        if(arr[i]>largest){
            largest=arr[i];
            lg_idx= i;
        }
    }

    swap(arr[lg_idx],arr[sm_idx]);

    cout<<"largest no. is :"<<largest<<" and idx is: "<<lg_idx<<endl;
    cout<<"smallest no. is :"<<smallest<<" and idx is: "<<sm_idx<<endl;

    for(int i=0;i<sz;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}