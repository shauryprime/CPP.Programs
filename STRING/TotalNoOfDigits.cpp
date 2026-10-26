#include<iostream>
#include<string>
using namespace std;
int main(){
    int n ;
    cout<<"Enter A Number : ";
    cin>>n;
    string s=to_string(abs(n)); // TAki minus ko bhi as per digit treat na kre abs  Inbuilt fun ka use
    cout<<s.length()<<endl;

}