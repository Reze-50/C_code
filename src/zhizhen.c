//指针进行数组输入和作参数进行交换
#include<stdio.h>
#define SIZE 4

void t1();
void t2();
void exchange(int *p1, int *p2);

int main()
{
    int o;

    printf("1 or 2:\n");
    scanf("%d", &o);

    (o == 1) ? t1(): t2();

    return 0;
}

void t1()
{
    int array[SIZE], s = SIZE;
    int *ptra;

    printf("请输入 %d 个数: \n", s);
    for(ptra = array; ptra < array + s; ptra++)
    {
        scanf("%d", ptra);
    }
    
    printf("%d 个数分别为: \n", s);
    for(ptra = array; ptra < array + s; ptra++)
    {
        printf("%d ", *ptra);
    }
}

void t2()
{
    int a = 3, b = 4;

    printf("a = %d , b = %d\n", a, b);

    exchange(&a, &b);

    printf("a = %d , b = %d\n", a, b);
}

void exchange(int *p1, int *p2)
{
    int bridge = *p1;
    *p1 = *p2;
    *p2 = bridge;
}