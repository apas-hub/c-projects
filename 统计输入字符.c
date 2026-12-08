#include<stdio.h>    //Í³¼ÆÊäÈë×Ö·û 
int main(void){
	char c;
	int c_num,space,d_num,other;
	c_num=space=d_num=other=0;
	while((c=getchar())!='\n'){
		if((c>='a'&&c<='z')||(c>='A'&&c<='Z')){
			c_num++;
			
		}
		else if(c>='0'&&c<='9'){
			d_num++;
			
		}
		else if(c==' '){
			space++;
			
		}
		else{
			other++;
			
		}
	}
	printf("d_num=%d\nc_num=%d\nspace=%d\nother=%d\n",d_num,c_num,space,other);
	return 0;
}
