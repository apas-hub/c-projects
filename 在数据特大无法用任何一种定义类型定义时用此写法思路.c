#include <stdio.h>
#include <string.h>
int isGreater(const char *a, const char *b) {
    int lenA = strlen(a);
    int lenB = strlen(b);

    if (lenA != lenB)
        return lenA > lenB;      

    return strcmp(a, b) > 0;     
}

int main(void) {
    int n, i;
    int maxId = 1;
    char maxVotes[105] = "";   //定义一个长度为105的字符数组，并将其初始化为一个“空字符串”。 
    char cur[105];    //用来临时存放当前读入的字符串。 

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        scanf("%s", cur);    

        if (i == 1 || isGreater(cur, maxVotes)) {
            strcpy(maxVotes, cur);
            maxId = i;
        }
    }

    printf("%d\n", maxId);
    printf("%s\n", maxVotes);

    return 0;
}
/*地球历公元 6036 年，全宇宙准备竞选一个最贤能的人当总统，共有  个非凡拔尖的人竞选总统，现在票数已经统计完毕，请你算出谁能够当上总统。
输入格式
第一行为一个整数 ，代表竞选总统的人数。
接下来有  行，分别为第一个候选人到第  个候选人的票数。
输出格式
共两行，第一行是一个整数 ，为当上总统的人的号数。
第二行是当上总统的人的票数。
输入输出样例
输入 #1
5
98765
12365
87954
1022356
985678
输出 #1
4
1022356
说明/提示
。
票数可能会很大，可能会到  位数字。数据保证不存在票数相同的候选人。*/

