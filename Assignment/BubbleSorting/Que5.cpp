// Check if the given array is almost sorted. (elements are at-most one position away)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={8, 1, 3, 4, 5};
    int n=5;
    vector<int>sorted(5);

    for(int i=0;i<n;i++){
        sorted[i]=arr[i];
    }
    sort(sorted.begin() , sorted.end());
    bool flag=true;
    for(int i=0;i<n;i++){
       if(arr[i]!=sorted[i]){
         if(i>0 && arr[i]==sorted[i-1]) continue;
         if(i<n-1 && arr[i]==sorted[i+1]) continue;
        flag= false;
        break;
       }
    }
     

    if(flag){
        cout<<"Array is Almost sorted";
    }
    else cout<<"Array is not  Almost sorted";

}