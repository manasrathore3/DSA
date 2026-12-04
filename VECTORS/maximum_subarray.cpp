#include<iostream>
#include<vector>  
#include<Climits>
using namespace std;

int twoSum(vector<int> arr,int target){
    for(int i=0;i<arr.size();i++){ 
        int ans=arr[i];
        for(int j=1;j<arr.size();j++){
            ans+=arr[j];
            if(ans==target){
                cout<<i<<" "<<j
                return 0;
            }
            ans-=arr[j];
        }
    }

    // for(int val : arr){
    //     int ans=val;
    //     if(ans==taget){
    //         return indexof.val
    //     }
    // }
}
int main(){

    vector<int> arr ={1,2,3,4,5};
    int target =4;

    cout<<twoSum(arr,target);

    // int sz=6;
    // int arr[]={1,2,-3,4,5};
    // int maxi=INT_MIN;

    // for(int start=0; start<sz; start++){
    //     // int ans=0;
    //     for(int end = 0 ; end < start ;end++){
    //         // ans+=arr[end];
    //         // maxi=max(ans,arr[end]) 
    //         cout<<arr[start]<<endl;
    //     }

    //     // cout<<ans;

    // for (int i=0;i<sz;i++){
    //     for(int j=i;j<sz;j++){
    //         int sum=0;
    //         for(int k=i;k<j;k++){
    //             sum+=arr[k];
    //             maxi=max(maxi,sum);
    //             // sum=0;
    //         }
    //     }
    // }

    // cout<<maxi;

    return 0;
}