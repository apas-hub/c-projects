#include<stdio.h>
int main(void){
	long long int M,N;
	scanf("%lld %lld",&M,&N);
	long long int count[10]={0};
	long long int num,i,t;
	for(i=M;i<=N;i++){
		num=i;
		do{
			t=num%10;
			num=num/10;
			count[t]++;
		}while(num>0);
		
	}
	for(i=0;i<10;i++){
		printf("%lld",count[i]);
		if(i<9) printf(" ");
	}
	return 0;
}
