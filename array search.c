#include<stdio.h>
int main(){
int n,m,pos=-1;
printf("Enter your element number=");
scanf("%d",&n);
int arr[n];
for(int j=0;j<n;j++){
    scanf("%d",&arr[j]);
}
printf("Enter your searcing number=");
scanf("%d",&m);
for(int i=0;i<n;i++){
    if(m==arr[i]){
        pos=i+1;
        break;
    }
}
if(pos==-1) printf("Number not found");
else printf("The number is=%d and pasition=%d",m,pos);
return 0;
}
