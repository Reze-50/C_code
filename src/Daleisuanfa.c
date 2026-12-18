//打擂算法//

#include <stdio.h>
#define ARRAY_SIZE_MAX 100

int main()
{
    int a;
    float array [ARRAY_SIZE_MAX];
    float m;

    printf("需要比较几个数？[0, %d]\n", ARRAY_SIZE_MAX);
    scanf("%d", &a);
    if(a <= 0 || a > ARRAY_SIZE_MAX)
    {
        printf("ERROR!!!!\n");
        return 1;
    }

    printf("请输入 %d 个数（空格间隔）：\n", a);
    for(int i = 0; i < a; i++)
    {
        scanf("%f", &array[i]);
    }
    
    m = array[0];

    for(int i = 1; i < a; i++)
    {
        if(m < array[i])
        {
            m = array[i];
        }
    }

    printf("\n----------------------------------------------\n\n");
    for(int i = 0; i < a; i++)
    {
        printf("%g\t", array[i]);
        if((i + 1) % 3 == 0)
            printf("\n");
    }

    if(a % 3 != 0)
        printf("\n");

    printf("\n共 %d 个数中，其中%g 最大\n", a, m);

    return 0;
}