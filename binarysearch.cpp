
#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v;
for(int i=0;i<n;i++){
        int a;
        cin>>a;
    v.push_back(a);
}
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}

auto m=*max_element(v.begin(),v.end());
cout<<"\nMax="<<m<<endl;
sort(v.begin(),v.end());
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
cout<<endl;
reverse(v.begin(),v.end());
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
return 0;
}
