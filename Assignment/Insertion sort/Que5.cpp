// Q5. Given an array, arr[] containing n integers, the task is to find an integer (say K) such that after
// replacing each and every index of the array by |ai – K| where ( i ∈ [1, n]), results in a sorted
// array. If no such integer exists that satisfies the above condition then return -1.

#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
float max(float a , float b){
       if(a>b) return a;
       else return b;
}
float min(float a , float b){
       if(a<b) return a;
       else  return b;
}

int main(){
    int arr[] = {5,2,10};
    int n=3;

    float kmin=INT_MIN;
    float kmax=INT_MAX;
    bool flag=true;
    for(int i=0;i<n-1;i++){
        if(arr[i]>=arr[i+1]){
            kmin=max(kmin , (arr[i]+arr[i+1])/2.0);
        }
        else{
            kmax=min(kmax , (arr[i]+arr[i+1])/2.0);
        }
        if(kmin>kmax) {
            flag=false;
            break;
        }

    }

    if(!flag) cout<<-1;
    else if(kmin==kmax){
        if((kmin-(int)kmin)==0) {
            cout<<"There is only on value of K ; K is "<<kmin;
        }
        else cout<<-1;
    }
    else {
        if(kmin-(int)kmin>0) {
            kmin=(int)kmin +1;
        }
        cout<<"Range of K is ["<<kmin<<","<<kmax<<"]";
    }
    

}