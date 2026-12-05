//像函数一样的宏（带参数的宏）
//带参数的宏的原则
//一切都要带括号
//整个值要括号
//参数出现的每个地方都要带括号

#define cube(x) ((x)*(x)*(x))
#include<stdio.h>

int main(int argc,char const *argv[])
{
    printf("%d\n",cube(5));

    return 0;
}

/*
带参数的宏
#define MIN(a,b) ((a)>(b)?(b):(a))
也可以组合嵌套使用其他宏

*/