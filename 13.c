//枚举
//用户自己定义的数据类型，enum   枚举类型名字{名字0,名字1，...,名字n};
//枚举类型名字通常并不真的使用，要用的是大括号里面的，大括号里面就是常量符号，是int类型
#include<stdio.h>

/*enum COLOR {RED, YELLOW, GREEN};

int main(int argc, char const *argv[])
{
    int color = -1;
    char *colorName = NULL;

    printf("请输入你喜欢的颜色代码");
    scanf("%d",&color);
    switch (color) {
    case RED: colorName = "red"; break;
    case YELLOW: colorName = "yellow"; break;
    case GREEN: colorName = "green"; break;
    default: colorName = "unknown"; break;
    }
    printf("你喜欢的颜色是%s\n",colorName);

    return 0;
}
*/
enum color {red,yellow,greem};
void f(enum color c);

int main (void)
{
    enum color t = red;

    scanf("%d",&t);
    f(t);

    return 0;
}

void f(enum color c)
{
    printf("%d\n",c);
}


//自动计数的枚举

