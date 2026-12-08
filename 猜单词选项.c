#include <stdio.h>
#include <string.h>

// 判断一个数是否为质数的函数
// 是质数返回1，不是质数返回0
int isPrime(int n) {
    if (n <= 1) return 0; // 0和1都不是质数
    // 只需要循环到 i*i <= n 即可，等价于判断到根号n，且不需要引入math.h库
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; // 如果能被整除，说明不是质数
        }
    }
    return 1; // 循环结束都没找到能整除的数，说明是质数
}

int main() {
    char word[105]; // 题目说长度小于100，稍微开大一点防越界
    int count[26] = {0}; // 用来统计26个小写字母出现次数的数组，全部初始化为0
    int maxn = 0;
    int minn = 100; // 题目说长度小于100，所以最少次数初始化为100足够大
    
    // 1. 读取输入的单词
    scanf("%s", word);
    
    // 2. 统计每个字母出现的次数
    int len = strlen(word);
    for (int i = 0; i < len; i++) {
        // word[i] - 'a' 可以把字母转换成 0~25 的数字下标
        count[word[i] - 'a']++;  //该行代码原理详见另一文件。 
    }
    
    // 3. 寻找出现次数最多(maxn)和最少(minn)的字母次数
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) { // 只统计单词中实际出现过的字母
            if (count[i] > maxn) {
                maxn = count[i];
            }
            if (count[i] < minn) {
                minn = count[i];
            }
        }
    }
    
    // 4. 计算差值并判断是否为质数
    int diff = maxn - minn;
    
    if (isPrime(diff)) {
        printf("Lucky Word\n");
        printf("%d\n", diff);
    } else {
        printf("No Answer\n");
        printf("0\n");
    }
    
    return 0;
}
/*笨小猴的词汇量很小，所以每次做英语选择题的时候都很头疼。但是他找到了一种方法，经试验证明，用这种方法去选择选项的时候选对的几率非常大！

这种方法的具体描述如下：假设?maxn?是单词中出现次数最多的字母的出现次数，minn是单词中出现次数最少的字母的出现次数，如果 maxn minn 是一个质数，那么笨小猴就认为这是个 Lucky Word，这样的单词很可能就是正确的答案。

输入格式

一个单词，其中只可能出现小写字母，并且长度小于100。

输出格式

共两行，第一行是一个字符串，假设输入的单词是 Lucky Word，那么输出Lucky Word，否则输出No Answer；

第二行是一个整数，如果输入的单词是 Lucky Word，输出 maxn-minn 的值，否则输出0。

输入输出样例

输入 #1复制

error

输出 #1复制

Lucky Word 2

输入 #2复制

olympic

输出 #2复制

No Answer 0

说明/提示

【输入输出样例 1 解释】

单词 error 中出现最多的字母 r 出现了 3 次，出现次数最少的字母出现了 1 次，3-1=2，2 是质数。

【输入输出样例 2 解释】

单词 olympic 中出现最多的字母 i 出现了 1 次，出现次数最少的字母出现了 1 次，1-1=0，0 不是质数。*/
