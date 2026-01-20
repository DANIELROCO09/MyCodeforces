/*
Idea:
Determine if a weight $w$ can be divided into two parts, where each part is an even number greater than zero. The solution is "YES" if $w$ is an even number greater than 2, and "NO" in any other case.
Time Complexity: O(1)
*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    
    if(n&1 || n==2){//oddness and special case
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }

    return 0;
}
