#include<stdio.h>

int f(void);

int gAll;

int main(int argc, char const *argv[])
{
    //printf("in %s gAll=%d\n",__func__,gAll);
    f();
    //printf("agn in %s gAll=%d\n",__func__,gAll);    

    
    return 0;
}

int f(void)
{

    int k =0;
    static int all = 1;         //静态本地变量，实则是特殊的全局变量
    printf("&gAll=%p\n",&gAll);
    printf("&all =%p\n",&all);
    printf("&k   =%p\n",&k);

    printf("in %s all=%d\n",__func__,all);            //在更小的地方定义同名变量会覆盖全局变量
    all +=2;
    printf("agn in %s all=%d\n",__func__,all);
    return all;
}