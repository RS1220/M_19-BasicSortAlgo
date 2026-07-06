// Sort the array in descending order using Bubble Sort.

#include<iostream>
using namespace std;
int main(){
    int arr[]={9,4,5 ,1 ,4, 2 ,8};
    for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
    int n=sizeof(arr)/sizeof(arr[0]);
    bool flag;
    for(int i=0;i<n-1;i++){
        flag=true;
        for(int j=0;j<n-1-i;j++){
            if(arr[j]<arr[j+1]){
                swap(arr[j] , arr[j+1]);
                flag=false;
            }
        }
        if(flag==true) break;
    }

     for(int ele:arr){
        cout<<ele<<" ";
    }

}

