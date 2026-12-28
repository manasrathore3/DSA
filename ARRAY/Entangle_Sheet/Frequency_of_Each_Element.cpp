#include<iostream>
using namespace std;

int main(){
    
    // int sz=7;
    // int arr[]={1,2,1,3,1,2,1};

    // int str=arr[0];
    // for(int i=0;i<sz;i++){
    //     int count=0;
        
    //     for(int j=0;j<sz;j++){
    //         if(str==arr[j]){
    //             count++;
    //         }
    //     }

    //     cout<<arr[i]<<" comes "<<count<<" times "<<endl;

    //     while(i<sz){
    //         if(arr[i+1]>str){
    //           str=arr[i+1];
    //           break;
    //         }
    //         i++;
    //     }
    // }




    /* correct brute force approach ye hai */
    int sz = 7;
    int arr[] = {1, 2, 1, 3, 1, 2, 1};

    bool visited[sz] = {false};

    for(int i = 0; i < sz; i++) {
        if(visited[i])
            continue;            //(if its TRUE inside) meaning - Current iteration ko chhod do aur loop ki next iteration par chale jao .

        int count = 1;

        for(int j = i + 1; j < sz; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = true;
            }
        }

        cout << arr[i] << " comes " << count << " times" << endl;
    }
    return 0;
}




