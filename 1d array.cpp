#include<iostream>
using namespace std;
int main(){
int n; //array size declairation
double avg,sum=0;
cout<<"Enter our Limit of array=";
cin>>n;
int arr[n];
cout<<"Enter our array value=\n";
for(int i=0;i<n;i++){
    cin>>arr[i];//input value of array
}
int max=arr[0], min=arr[0];
for(int i=0;i<n;i++){
    sum=sum+arr[i];//sum of array's value
    if(arr[i]>max) max=arr[i];//searching of large number of array's value
    if(arr[i]<min) min=arr[i];//searching of small number of array's value
}
avg=sum/n;//calculite of array's value
cout<<"Sum of Value="<<sum<<endl;
cout<<"Avg of Value="<<avg<<endl;
cout<<"Maximum value of array="<<max<<endl;
cout<<"Minimam value of array="<<min<<endl;
return 0;
}
