#include<iostream>
#include<vector>  
#include<Climits>
using namespace std;
int main(){

    int arr[]={1,2,3,4,5};
    int sz=5;

    int mx=INT_MIN;
    for(int start=0;start<sz;start++){
    int ans=0;
        for(int end=start;end<sz;end++){
            for(int k=start;k<=end;k++){
                ans+=arr[k];
                ans = max(ans,mx);
            }
            cout<<" ";
        }
        cout<<endl;
    }



    //////////////


    waaste 
    return 0;
}