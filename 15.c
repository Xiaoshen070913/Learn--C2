//结构类型
//结构用.运算符和下标访问其成员
//today.day
//student.firstName
/*
    结构运算

*/

#include<stdio.h>

struct date {
        int month;
        int day;
        int year;
    };

int main(int argc,char const *argv[])
{
     
    struct date today;
    
    today = (struct date) {11,29,2026,};

    struct date day;

    struct date *pDate = &today;


    day = today;

    day.year = 2027;

    printf("Today's date is %i-%i-%i.\n",today.year,today.month,
        today.day
    );

    printf("The day's date  is %i-%i-%i.\n",day.year,day.month,day.day);

    printf("address of today is %p\n",pDate);

        return 0;
}
//跟数组类似,但也有不同之处

