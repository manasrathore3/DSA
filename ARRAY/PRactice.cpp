#include<iostream>
using namespace std;

int main(){
    
    int sz=7;
    int arr[]={1,2,1,3,1,2,1};

    int str=arr[0];
    for(int i=0;i<sz;i++){
        int count=0;
        
        for(int j=0;j<sz;j++){
            if(str==arr[j]){
                count++;
            }
        }

        cout<<arr[i]<<" comes "<<count<<" times "<<endl;
        while(i<sz){
            if(arr[i+1]>str){
              str=arr[i+1];
              break;
            }
            i++;
        }
    }
    return 0;
}




