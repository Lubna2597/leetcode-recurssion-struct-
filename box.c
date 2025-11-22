#include<stdio.h>
int main(){
	struct box{
		int n;
		int length;
		int width;
		int height;
	} b;
	int count=0;
	
	scanf("%d",&b.n);
	int vol[b.n];
	for(int i=0;i<b.n;i++){
	scanf("%d %d %d",&b.length,&b.width,&b.height);
	if(b.height<41){
	
	  vol[count]=b.length*b.width*b.height;
	  count++;

}}

for(int i=0;i<count;i++){
printf("%d\n",vol[i]);}
return 0;}