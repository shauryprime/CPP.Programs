#include<iostream>
#include<vector>
using namespace std;
string biggernumber(string s1 ,string s2){
    // ---- sirf ye part naya hai ----
    if(s1[0]!='-' && s2[0]=='-') return s1;   // positive > negative
    if(s1[0]=='-' && s2[0]!='-') return s2;
    if(s1[0]=='-' && s2[0]=='-'){             // dono negative
        string a = s1.substr(1), b = s2.substr(1);
        string big = biggernumber(a, b);      // bada magnitude nikalo
        if(big==a) return s2;                 // jiska magnitude bada, wo chhota number
        else return s1;
    }
    // ---- naya part khatam ----
    int i=0;
    while(s1[i]=='0') i++;
    int s1_real_length = s1.length()-i;
    int j=0;
    while(s2[j]=='0') j++;
    int s2_real_length = s2.length()-j;
    if(s1_real_length>s2_real_length) return s1;
    if(s2_real_length>s1_real_length) return s2;
    while(i<s1.length() && s1[i]==s2[j]){
        i++;
        j++;
    }
    if(i==s1.length()) return s1; // S1 and S2 are smae numbers
    if(s1[i]>s2[j]) return s1;
    else return s2;
}
int main (){
    vector<string> arr={"00273","-020433","456","01928","567"};
    string max =arr[0];
    int m =arr.size();
    for(int i=0;i<m;i++){
        max= biggernumber(arr[i],max);
    }
    cout<<max<<endl;
}