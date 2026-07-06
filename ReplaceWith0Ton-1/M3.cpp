#include<iostream>
#include<climits>
#include<vector>

using namespace std;
int main(){
    int arr[]={19,12,23,8,16};
    int n=5;
    for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
    int x=0;
     vector<int>v(5 , 0);
    for(int i=0;i<n;i++){
        int minEle=INT_MAX;
        int minIdx=-1;
        for(int j=0;j<n;j++){

            if(v[j]==1) continue;
            else{
                 if(arr[j]<minEle){
                    minEle=arr[j];
                    minIdx=j;
                }
            }
           

        
        
       }

        arr[minIdx]=x;
            x++;
            v[minIdx]=1;
    }

    for(int ele:arr){
        cout<<ele<<" ";
    }cout<<endl;
}