#include<stdio.h>
#include "student.h"
#include "getList.c"
#include "save.c"

void getList(Student aStu[], int number);
int save(Student aStu[],int number);

int main(int argc,char const *argv[])
{
    int number = 0;
    printf("输入学生数量");
    scanf("%d",&number);
    Student aStu[number];
    
    getList(aStu,number);
    if( save(aStu,number)) {
        printf("保存成功\n");
    } else {
        printf("保存失败\n");

    }

    return 0;
}

