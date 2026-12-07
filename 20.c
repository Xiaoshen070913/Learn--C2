//typedef自定义类型变量；

#include<stdio.h>

int main(int argc,char const *argv[])
{
    typedef long int64_t;
    typedef struct ADate {
    int month;
    int day;
    int year;
} date;


int64_t a = 1000000000000;
date d ={2,12,2026};


    return 0;
} 

