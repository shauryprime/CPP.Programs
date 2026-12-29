#include<iostream>
#include<vector>
using namespace std;
void print(vector<int> &arr){
    for(int ele:arr)
    cout<<ele<<" ";
}
int main(){
    vector<int> arr={4,7,9,2,6,8,3,6,};
    int n = arr.size();
    for(int i=0 ;i<n-1;i++){
        for(int j=n-1; j>i ;j--){
           if(arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
           }
        }
    }
    print(arr);
}