#include<iostream>
#include<vector>
using namespace std;
void arr_intersection(int arr1[],int arr2[],int n,int m){
    
    int a=0 ;
    int b=0 ;

    while (a<n && b<m){
    if(arr1[a]<arr2[b]){
        a++;
    }
    if(arr1[a]==arr2[b]){
        cout<<arr1[a]<<" ";
        a++;
        b++;
    }
    if(arr1[a]>arr2[b]){
        b++;
    }
    }

    return ; 
}


int main(){
    int n=4;
    int m=3;
    int arr1[]={1,2,3,4};
    int arr2[]={3,3,4};

    arr_intersection(arr1,arr2,n,m);

    
    return 0;
}

