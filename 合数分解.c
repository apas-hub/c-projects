#include<stdio.h>  //合数分解 
int main(void){
	int num;
	int i,count;
	scanf("%d",&num);
	for(i=2;i*i<=num;i++){
		count=0;
		while(num%i==0){
			count++;
			num/=i;
		}
		if(count==1){
			printf("%d ",i);
		}
	}
	if(num>1){
		printf("%d ",num);
	}
	return 0;
}
