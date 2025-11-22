#include<stdio.h>
int climbStairs(int n){
	if(n==0) return 0;
	if(n==1) return 1;
	if(n==2) return 2;
	int ans=climbStairs(n-1)+climbStairs(n-2);
return ans;}



int main(){
	int n;
	printf("Enter number of stairs: ");
	scanf("%d", &n);
	int ans=climbStairs(n);
	printf("%d", ans);
	
return 0;}