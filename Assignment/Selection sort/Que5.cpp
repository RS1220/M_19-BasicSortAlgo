//  Given an array of strings arr[] with all strings in lowercase. Sort given strings using Bubble Sort
// and display the sorted array.
#include<iostream>
#include<string>
using namespace std;
int main(){
    string arr[]={"banana", "apple", "grape", "cherry", "mango"};
    for(string ele: arr){
        cout<<ele<<" ";
    }cout<<endl;
    int n=5;
    bool flag;
    for(int i=0;i<n-1;i++){
        flag=true;
        for(int j=0;j<n-1;j++){
                if(arr[j]>arr[j+1]) {
                    swap(arr[j] , arr[j+1]);
                    flag=false;
                }
        }
        if(flag) break;
    }
    for(string ele: arr){
        cout<<ele<<" ";
    }cout<<endl;
}