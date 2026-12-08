#include <stdio.h>      //小鱼从周x开始游，每天游250km，周六日不游，求过了n天后小于一共游了多少km 

int main(void) {
    int x, n;
    int sum_km = 0;
    
    scanf("%d %d", &x, &n);
    for (int i = 0; i < n; i++) {
        
        if (x != 6 && x != 7) {
            sum_km += 250;
        }
        x++;
        if (x > 7) {
            x = 1;
        }
    }
    printf("%d", sum_km);
    
    return 0;
}
