#include<stdio.h>       //小鱼游泳同类题，小鱼游泳见文件一 
int main(void){
	int current_day=1;
	int n;
	int finally_work=0;
	int count=1;
	scanf("%d",&n);
	while(n>0){
		if(count<=3){
			finally_work+=current_day;
		}
			count++;
		
		if(count>4){
			count=1;
		}
		n--; 
	}
	printf("%d",finally_work);
	return 0;
}
