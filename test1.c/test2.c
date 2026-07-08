#include <stdio.h>

int main()
{
    // 外层循环控制行数 1~9
    for (int i = 1; i <= 9; i++)
    {
        // 内层循环控制每行的列数 1~i
        for (int j = 1; j <= i; j++)
        {
            printf("%d*%d=%-2d  ", j, i, i * j);
        }
        // 一行结束换行
        printf("\n");
    }
    return 0;
}