
#include<bits/stdc++.h>

using namespace std;
void add(){
int n;
cin>>n;
long long arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}

for(int i=0;i<n;i++){
        int ct=0;
        for(int j=1;j<=arr[i];j++){
            if(arr[i]%j==0) ct++;
        }
    if(ct==2) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}
}
int main(){
add();

return 0;
}
