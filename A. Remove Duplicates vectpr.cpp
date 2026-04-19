
#include<bits/stdc++.h>\
#include <vector>
#include <algorithm>
using namespace std;
int main(){
int n;
cin>>n;
vector<int>v;
for(int i=0;i<n;i++){
    int m;
    cin>>m;
    v.push_back(m);
}

sort(v.begin(),v.end());
reverse(v.begin(),v.end());
 v.erase(unique(v.begin(), v.end()), v.end());
 int si=v.size();
 cout<<si<<endl;
for(int k:v) cout<<k<<" ";
return 0;
}

