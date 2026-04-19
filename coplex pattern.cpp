#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
char c='A';
cin>>n;
for(int i=n;i>0;i--){
    for(int j=1;j<=i;j++){
        cout<<c;
        c++;
    }
    cout<<endl;
}
char up=c-3;
for(int i=2,k=5;i<=n;i++,k=k+2){
    for(int j=1;j<=i;j++){
        cout<<up;
        up++;
    }
    up=up-k;
    cout<<endl;
}


return 0;
}
