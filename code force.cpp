#include<bits/stdc++.h>

using namespace std;
int ab(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int ma=arr[0],mi=arr[0],prim=0,pal=0,div=0;
for(int i=0;i<n;i++){
   if(arr[i]>ma) ma=arr[i];
   if(arr[i]<mi) mi=arr[i];
   int ct=0;
   for(int j=1;j<=arr[i];j++){
    if(arr[i]%j==0) ct++;
   }
   if(ct==2) prim++;
   int sum=0,rev=arr[i];
   for(int j=rev;j>0;j=j/10){
    sum=sum*10+j%10;
   }
   if(sum==rev) pal++;
   int countdiv=nunberofDivideros(arr[i]);

}
cout<<"The maximum number : "<<ma<<endl;
cout<<"The minimum number : "<<mi<<endl;
cout<<"The number of prime numbers : "<<prim<<endl;
cout<<"The number of palindrome numbers : "<<pal<<endl;
cout<<"The number that has the maximum number of divisors : "<<div<<endl;
}

int main(){
ab();
return 0;
}
