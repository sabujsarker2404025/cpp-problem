
#include<bits/stdc++.h>
using namespace std;
int main(){
int m,n;
cin>>m>>n;
int arr[m][n];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>arr[i][j];
    }
}
int a;
bool b=false;
cin>>a;
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        if(arr[i][j]==a) b=true;
    }
}
if(b) cout<<"will not take number";
else cout<<"will take number";

return 0;
}
