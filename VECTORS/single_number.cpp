#include<iostream>
#include<Climits>
using namespace std;
int single(int arr[],int sz){

    //     int unique=0;
    //     int count=0;

    //     for(int i=0;i<sz;i++){
    //         int unique=arr[i];
    //         int count=0; 
    //         for(int j=0;j<sz;j++){   
    //             if(unique==arr[j]){
    //                count++;
    //             }
    //         }
    //         if(count==1){
    //             return unique;
    //         }
    //     }
    // }

    int unique=0;
        for(int i=0;i<sz;i++){
            unique^=arr[i];
        }

        return unique;
    }    
    
int main(){
    
    int sz=7;
    int arr[]={1,2,1,2,3,3,9};
    
    cout<<single(arr,sz);
    return 0;
}