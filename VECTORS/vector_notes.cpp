#include<iostream>
#include<vector>                //header file to include vector 
// #include<bit/c++.h>          //header file to include all , not much considerable
using namespace std;
int main(){


    // vector<int> vec={1,2,3};
    // vector<int> vec(5,0);      //empty but (size is 5) & (0 is idx value)

    // cout<<vec[0]<<endl;
    // cout<<vec[1]<<endl;
    // cout<<vec[2]<<endl;
    // cout<<vec[3]<<endl;
    // cout<<vec[4]<<endl;

//1.  using loops 
    // vector<char> vec={'a','b','c','d','e'};
    
    // for(char val : vec ){     for each loop iterate karega value ke upar na ki (i) ke upar like jo ki apan for loops me traditionaly dete hai
    //     cout<<val<<endl;
    // }

    // cout<<"Size of vector is : "<< vec.size() <<endl;

//2. using vector functions - size, push_back ,push_back ,front , back ,at
    // vector<int> vec;

    // vec.push_back(25);
    // vec.push_back(35);        //adds from last idx
    // vec.push_back(45);

    // vec.pop_back();          //removes from last idx (here example. 45)

    // cout<<vec.front()<<endl;       //front value
    // cout<<vec.back()<<endl;       //back value
    // cout<<"Size of vector is : "<<vec.size()<<endl;
    // cout<<vec.at(0)<<endl;                 //gives value of that idx same as vec[0]

    // for(int val : vec){
    //     cout<<val<<endl;
    // }

//3.  Static and Dynamic Allocation  
    vector<int> vec;               //s=0 & c=0

    vec.push_back(10);             //s=1 & c=1 (2 times capacity)
    vec.push_back(20);             //s=2 & c=2 (2 times capacity)
    vec.push_back(30);             //s=3 & c=4 (2 times capacity)
    vec.push_back(40);             //yaha ek idx khali tha to capacity nhi badlegi
    vec.push_back(50);             //s=5 & c=8 (2 times capacity)

    cout<<"Size of vector: "<<vec.size()<<endl;
    cout<<"Capacity of vector: "<<vec.capacity()<<endl;
    

    return 0;

}
