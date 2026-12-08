#include <stdio.h>
int main(void){
    int count=1,maxcount=1;
    int a[11];
    int i,j,k;
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<10;i++){
        count=1;
        for(j=i+1;j<10;j++){
            
            if(a[j]==a[i]){
                count++;
            }
        }
            if(count>maxcount){
			   maxcount=count;
			   
        }
    }

    printf("a数组元素为:");
    for(i=0;i<10;i++){
        printf("%d",a[i]);
        if(i<9) printf(" ");
    }
    printf("\n");
    if(maxcount==1) printf("没有重复出现的数");
    else{
	   
	   for(i=0;i<10;i++){
        count=1;
        for(j=i+1;j<10;j++){
            
            if(a[j]==a[i]){
                count++;
            }
        }
            if(count==maxcount){
            	int sign=1;
            	for(k=0;k<i;k++){
            		if(a[k]==a[i]){
            			sign=0;
            			break;
					}
				}
				if(sign==1){
					printf("数组a中出现频率最高的数是%d,出现次数为%d\n",a[i],maxcount);
				} 
			}
		}
	}
    return 0;
}
