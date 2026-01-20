/*simular el movimiento de una fila donde, en cada segundo y durante un tiempo $t$, cualquier niño (B) que esté directamente delante de una niña (G) intercambia su posición con ella.*/

#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,t;
	cin>>n>>t;
	string q;
	cin>>q;

	for(int i=0;i<t;i++){
		for(int i=0;i<n-1;i++){
			if(q[i]=='B' && q[i+1]=='G'){
				swap(q[i],q[i+1]);
				i++;
				}
		}
	}
	cout<<q<<endl;
	return 0;
}
