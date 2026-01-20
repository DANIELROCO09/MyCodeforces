/*Count how many problems will be solved based on consensus: a problem is solved only if two or more friends are sure of the solution; the sum of their votes is $\ge 2$.*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    int teams=0;
    while(n--){
        vector<int> points(3);
        int count=0;
        for(int i=0;i<points.size();i++){
            cin>>points[i];
            if(points[i]==1) count++;
            //cout<<count<<endl;
           
            //cout<<"t"<<teams<<endl;
        }
        if(count>=2) teams++;
    }
    cout<<teams<<endl;
    return 0;
}
