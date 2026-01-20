/*Count how many 4s and 7s the given number has. If that total is itself a number with only 4s and 7s, i.e., the count is a "lucky number," the result is "YES."*/
#include<bits/stdc++.h>
using namespace std;

int main(){
    string n; cin>>n;
    int count=0;
    for(auto c:n){
        if(c=='4' || c=='7') count++;
    }

    //cout<<count<<endl;
    if(count==4 || count==7){
        cout<<"YES"<<endl;
    }else cout<<"NO"<<endl;

    return 0;
}
