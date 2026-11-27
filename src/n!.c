//求n!
#include<stdio.h>

int main()
{
    int n;

    printf("请输入一个非负整数：");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("fuck off!!!\n");

        return 0;
    }

    long long jiecheng(int n);

    printf("%d! = %lld\n", n, jiecheng(n));

    return 0;
}

long long jiecheng(int n)
{
    return (n == 1 || n == 0) ? 1 : n * jiecheng(n - 1);
}