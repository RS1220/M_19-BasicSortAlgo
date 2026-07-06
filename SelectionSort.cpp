#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={7,0,2,9,4,512,635,-4};
    for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
    int n=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n-1;i++){

            int minEle=INT_MAX;
            int minIdx=-1; 
        for(int j=i;j<n;j++){
            if(arr[j]<minEle) {
                minEle=arr[j];
                minIdx=j;
            }
         

        }
           swap(arr[i] , arr[minIdx]);
    }
    for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
}