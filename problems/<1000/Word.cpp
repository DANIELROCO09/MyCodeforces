/*Convert the word to lowercase if it has the same number or more lowercase letters than uppercase letters; otherwise, convert it entirely to uppercase. The goal is to make the fewest possible changes.*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    string word;
    cin>>word;
    int total=word.size();
    int mayus=0;
    string min=word;
    string may=word;
    for(auto c:word){
        if(isupper(c)){
            mayus++;
        }
    }
   int minusculas=total-mayus; 
    if(minusculas>=mayus){
        transform(min.begin(),min.end(),min.begin(),::tolower);
        cout<<min<<endl;
    }else if(mayus>minusculas){
        transform(may.begin(),may.end(),may.begin(),::toupper);
        cout<<may<<endl;
    }

    return 0;
}
