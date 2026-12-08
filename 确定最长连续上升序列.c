#include<stdio.h>
int main(void){
	int N,i;
	int currentup,maxup,temp;
	currentup=maxup=1;
	scanf("%d",&N);
	scanf("%d",&temp);
	int beforetemp=temp;
	for(i=1;i<N;i++){
		scanf("%d",&temp);
		if(temp>beforetemp){
			currentup++;
		}
		else{
			currentup=1;
		}
		beforetemp=temp;
		if(currentup>maxup) maxup=currentup;
	}
	printf("%d",maxup);
	return 0;
}
