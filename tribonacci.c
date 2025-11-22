#include<stdio.h>
int trib(int n){
	if(n==0)return 0;
	if(n==1)return 1;
	if(n==2)return 1;
	int ans=trib(n-1)+trib(n-2)+trib(n-3);
return ans;}

int main(){
int n;
printf("Enter a number: ");
scanf("%d",&n);	
int ans=trib(n);
printf("%d",ans);
return 0;}