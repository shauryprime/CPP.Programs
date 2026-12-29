#include<iostream>
#include<string.h>
using namespace std;
int main(){
    string s= "The Sky is Blue";
     int n =s.size();
     int i=0,j=0;
     while(j<=n){
        if(j<n && s[j]!=' '){
        j++;
    } else {
        int left = i;
        int right = j-1;
        while(left < right){
        swap(s[left],s[right]);
        left++;
        right--;
        }
        j++;
        i=j;
       }
     }
cout<<s;
}
