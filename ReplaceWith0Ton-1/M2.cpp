#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={19,12,23,8,16};
    for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
    int n=5;
    int x=0;
   
    for(int i=0;i<n;i++){
         int minEle=INT_MAX;
    int minIdx=-1;
        for(int j=0;j<n;j++){
            if(arr[j]<=0) continue;
            else{
                if(arr[j]<minEle){
                    minEle=arr[j];
                    minIdx=j;
                }
            }

        }
        arr[minIdx]=-x;
        x++;
    }

   for(int i=0;i<n;i++){
       arr[i]=-arr[i];
       cout<<arr[i]<<" ";
       }
}