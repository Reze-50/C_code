#include <stdio.h>
#define hang 3
#define lie 3

int main()
{
    int array[hang][lie] = {1, 4, 5, 0, 2, 9, 6, 7, 4};

    void output(int array[hang][lie]);
    int min_one(int array[hang][lie]); 

    output(array);
    int min = min_one(array);

    printf("最小元素为：%d", min);

    return 0;
}

void output(int array[hang][lie])
{
    for(int i = 0; i < hang; i++)
    {
        for(int j = 0; j < lie; j++)
        {
            printf("%d ", array[i][j]);
        }

        printf("\n");
    }
}

int min_one(int array[hang][lie])
{
    int min = array[0][0];

    for(int i = 0; i < hang; i++)
    {
        for(int j = 0; j < lie; j++)
        {
            if(array[i][j] < min)
            {
                min = array[i][j];
            }
        }
    }

    return min;
}