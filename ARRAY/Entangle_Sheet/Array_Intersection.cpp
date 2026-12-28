#include<iostream>
using namespace std;
int arr_intersection(int arr1[],int arr2[],int sz_1,int sz_2){

    // bool arr[]={false};

    bool arr[sz_2]={false};

    for(int i=0;i<sz_1;i++){
        for(int j=0;j<sz_2;j++){
            
            if(arr[j]==true){
                continue;
            }

            if (arr1[i]==arr2[j]){
                cout<<arr1[i]<<" ";
                arr[j]=true;
                break;
            }
    
        }                                            // solve karna hai ye ques. (hint: babbar ke video se)
    }
    return 0;
}
int main(){
    int sz_1=4;
    int sz_2=3;
    int arr1[]={1,2,3,4};
    int arr2[]={3,3,4};

    arr_intersection(arr1,arr2,sz_1,sz_2);
    cout<<endl;

    for(int i=0;i<sz_1;i++){
        cout<<arr1[i]<<" ";
    }cout<<endl;
    for(int i=0;i<sz_2;i++){
        cout<<arr2[i]<<" ";
    }
    return 0;
}

