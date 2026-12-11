//输入并输出一定数量的学生的学号、名字、成绩

#include<stdio.h>
#define SIZE 2
#define NAME_SIZE 50

struct stu
{
    long ID;
    char name[NAME_SIZE];
    float score;
};

void input_data(struct stu st[], int n);
void output_data(struct stu st[], int n);

int main()
{
    struct stu st[SIZE];

    printf("||学生成绩存储系统||\n\n");

    input_data(st, SIZE);
    output_data(st, SIZE);

    return 0;
}

void input_data(struct stu st[], int n)
{
    printf("请输入各个学生的成绩\n*******************\n");

    for(int i = 0; i < n; i++)
    {
        printf("# %d\n", i + 1);
        printf("请输入学生学号：");
        scanf("%ld", &st[i].ID);
        printf("请输入学生姓名：");
        scanf("%49s", st[i].name);
        printf("请输入学生成绩：");
        scanf("%f", &st[i].score);
    }
}

void output_data(struct stu st[], int n)
{
    printf("\n\n编号\t\t学号\t\t姓名\t\t成绩\n----------------------------------------------------\n");

    for(int i = 0; i < n; i++)
    {
        printf("# %d\t\t%ld\t\t%s\t\t%g\n", i + 1, st[i].ID, st[i].name, st[i].score);
    }
}