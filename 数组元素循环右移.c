#include <stdio.h>

// 函数声明
void move(int a[], int n, int size);

int main() {
    int a[10] = {3, 6, 1, 8, 2, 7, 10, 4, 9, 9};
    int n;
    
    // 输入 n
    scanf("%d", &n);
    
    // 调用函数完成循环右移
    move(a, n, 10);
    
    // 输出数组，每个元素后跟一个空格
    for (int i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }
    printf("\n"); // 可选，换行
    
    return 0;
}
void move(int a[], int n, int size) {
    int temp[10]; // 临时数组，用于保存移动后的结果
    
    // 将原数组后 n 个元素放到新数组的前 n 个位置
    for (int i = 0; i < n; i++) {
        temp[i] = a[size - n + i];
    }
    
    // 将原数组前 size - n 个元素放到新数组的后 size - n 个位置
    for (int i = 0; i < size - n; i++) {
        temp[n + i] = a[i];
    }
    
    // 将临时数组的内容复制回原数组
    for (int i = 0; i < size; i++) {
        a[i] = temp[i];
    }
}
