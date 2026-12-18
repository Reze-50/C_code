//打擂算法//

#include <stdio.h>
#define ARRAY_SIZE_MAX 100

int main()
{
    int a;
    float array [ARRAY_SIZE_MAX];
    float m;

    printf("需要比较几个数？");
    scanf("%d", &a);

    printf("请输入 %d 个数（空格间隔）：", a);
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

    for(int i = 0; i < a; i++)
    {
        printf("%g\n", array[i]);
        if((i + 1) % 3 == 0)
            printf("\n");
    }

    if(a % 3 != 0)
        printf("\n");

    printf("共 %d 个数中，其中%g 最大\n", a, m);

    return 0;
}