#include<stdio.h>
void sort(int a[],int n);
int main(void){
    int n,i;
    printf("Input n:");
    scanf("%d",&n);
    int a[n];
    printf("Input array of %d integers:",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    sort(a,n);
    printf("After sorted the array is:");
    for(i=0;i<n;i++){
    	printf("%d",a[i]);
    	if(i!=n-1){
    		printf(" ");
		}
	}
    return 0;
}
void sort(int a[],int n){
    int temp,i,j;
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[j]<a[i]){
              temp=a[j];a[j]=a[i];a[i]=temp;
            }
        }
    }
}
