/*Find the position $(i, j)$ of the number 1 in the matrix and calculate the minimum distance to the center $(3, 3)$.*/

#include<bits/stdc++.h>
using namespace std;

int main(){
	int x=0;
	for(int i=1;i<=5;i++){
		for(int j=1;j<=5;j++){
			cin>>x;
			if(x==1){
				cout<<abs(i-3)+abs(j-3)<<endl;//Manhattan distance
			}
		}
	}

	return 0;
}
