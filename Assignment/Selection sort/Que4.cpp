// Given an array of digits (values are from 0 to 9), the task is to find the minimum possible sum of
// two numbers formed from digits of the array. Please note that all digits of the given array must be
// used to form the two numbers.

// arr = {5, 3, 1, 8, 9}
// Sort → {1, 3, 5, 8, 9}
// num1 = 1 5 9 = 159
// num2 = 3 8 = 38
// Sum = 159 + 38 = 197

#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={5, 3, 1, 8, 9};
    int n=5;
    sort(arr , arr+n);
    int num1=0;
    int num2=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            num1=num1*10+arr[i];
        }
        else{
            num2=num2*10+arr[i];
        }
    }
    cout<<num1+num2;


}