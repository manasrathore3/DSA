#include<iostream>
using namespace std;
int arr_intersection(int arr1[],int arr2[],int sz_1,int sz_2){

    for(int i=0;i<sz_1;i++){
        for(int j=0;j<sz_2;j++){
            if (arr2[j]==arr1[i]){
                cout<<arr1[i]<<" ";
                break;
            }
        }
    }
    return 0;
}
int main(){
    int sz_1=4;
    int sz_2=2;
    int arr1[]={1,2,3,3};
    int arr2[]={3,4};

    arr_intersection(arr1,arr2,sz_1,sz_2);

    // cout<<sizeof(arr1)/sizeof(int);

    return 0;
}




