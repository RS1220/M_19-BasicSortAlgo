#include<iostream>
using namespace std;
int main(){
    int arr[]={5,3,1,4,2};
    int n=sizeof(arr)/sizeof(arr[0]);
      for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
    
    for(int i=1;i<n;i++){
        for(int j=i;j>=1;j--){
            if(arr[j] >= arr[j-1]) break;
            else swap(arr[j-1] , arr[j]);

        }
    }
      for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
}