#include<iostream>
#include<string>
using namespace std;
// int main(){
// int n ;
// cout<<"Enter a Number: ";
// cin>>n;

// string s="";
// while(n!=0){
//     int lastdigit=n%10;
//     char ch = lastdigit +48;
//     s.push_back(ch);
//     n/=10;
// }
// //Reverse
// int i=0, j=s.length()-1;
// while(i<j){
//     swap(s[i],s[j]);
//     i++;
//     j--;
// }
// cout<<s<<endl;
// }

//from Built in function
int main(){
    int n;
    cout<<"Enter A Number: ";
    cin>>n;
    string s=to_string(n);
    cout<<s<<endl;
}