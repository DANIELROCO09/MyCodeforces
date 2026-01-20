/*Determine the gender by counting how many distinct characters the username has: if the number is even, it's female ("CHAT WITH HER!"); if it's odd, it's male ("IGNORE HIM!").*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    string S; cin>>S;
    set<char> SL;
    for(int i=0;i<S.size();i++){
        if (S[i]!=S[i+1]){
                SL.insert(S[i]);
        }
    }
    
    int N=SL.size();

    if(N&1){
        cout<<"IGNORE HIM!"<<endl;
    }else{
        cout<<"CHAT WITH HER!"<<endl;    
    }

    /*for(auto c:SL){
        cout<<c<<" ";
    }*/
    return 0;
}
