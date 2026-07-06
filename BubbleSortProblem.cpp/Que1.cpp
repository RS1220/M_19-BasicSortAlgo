//Sort a string in deacresing order of values associated after removal of values smalller than x
#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="AZYZXBDJKX";
    string str="";
    int n=s.size();
    for(int i=0;i<n;i++){
        if(s[i]>='X') str.push_back(s[i]);
    }
    cout<<str<<endl;

    cout<<"Let's sort the str\n";
    //Bubble sort
    for(int i=0;i<str.size()-1;i++){
        bool flag=true;
        for(int j=0;j<str.size()-1-i;j++){
            if(str[j]<str[j+1]){
                swap(str[j] , str[j+1]);
                flag=false;
            }
        }
        if(flag){
            break;
        }
    }
     cout<<str;
}