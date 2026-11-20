//成绩升降序排列及求平均值

#include <stdio.h>
#define SIZE 10

int main()
{
    float score[SIZE];
    int score_size = SIZE;

    void input(float score[], int score_size);
    void sort_sheng(float score[], int score_size);
    void sort_jiang(float score[], int score_size);
    void average(float score[], int score_size);

    input(score, score_size);
    sort_sheng(score, score_size);
    sort_jiang(score, score_size);
    average(score, score_size);

    return 0;
}

void input(float score[], int score_size)
{
    printf("**********************************************\n");
    printf("将对 %d 位同学的成绩进行升降序排列及求平均值\n", score_size);
    printf("**********************************************\n\n");
    for(int i = 0; i < score_size; i++)
    {
        printf("请输入第 %d 位同学的成绩：", i + 1);
        scanf("%g", &score[i]);
    }
}

void sort_sheng(float score[], int score_size)
{
    float bridge;

    for(int i = 0; i < score_size - 1; i++)
    {
        for(int j = 0; j < score_size - 1 - i; j++)
        {
            if(score[j] > score[j + 1])
            {
                bridge = score[j + 1];
                score[j + 1] = score[j];
                score[j] = bridge;
            }
        }
    }

    printf("成绩升序排列为：\n");
    for(int i = 0; i < score_size; i++)
    {
        printf("%g\n", score[i]);
    }

    printf("\n");
}

void sort_jiang(float score[], int score_size)
{
    float bridge;

    for(int i = 0; i < score_size - 1; i++)
    {
        for(int j = 0; j < score_size - 1 - i; j++)
        {
            if(score[j] < score[j + 1])
            {
                bridge = score[j + 1];
                score[j + 1] = score[j];
                score[j] = bridge;
            }
        }
    }

    printf("成绩降序排列为：\n");
    for(int i = 0; i < score_size; i++)
    {
        printf("%g\n", score[i]);
    }

    printf("\n");
}

void average(float score[], int score_size)
{
    float ave = 0, sum = 0;

    for(int i = 0; i < score_size; i++)
    {
        sum += score[i];
    }

    ave = sum / score_size;

    printf("成绩平均数为：%g 分", ave);
}