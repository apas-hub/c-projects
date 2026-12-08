 一个极易踩坑的知识点：strlen vs sizeof

这是 C 语言考试和面试中最爱考的对比：

strlen 是函数：它在程序运行时去数，只数实际的有效字符，不包含 '\0' 。

sizeof 是运算符：它在编译时就决定了，计算的是这个数组在内存中总共占了多少字节，包含 '\0' 以及未使用的空间。
例子： 
char word[105] = "error";

printf("%d\n", strlen(word));  // 输出 5（只数 e,r,r,o,r）
printf("%d\n", sizeof(word));  // 输出 105（数组总共申请了105个空间） 
