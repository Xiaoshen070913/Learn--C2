#include<stdio.h>

enum COLOR{RED,YELLOW,GREEN,NumCOLORS};

int main(int argc,char const *argv[])
{
    int color = -1;
    char *ColorNames[NumCOLORS] = {
        "red","yellow","green",
    };
    char *colorName = NULL;

    printf("请输入你喜欢颜色的代码：");
    scanf("%d",&color);
    if ( color>=0 && color<NumCOLORS) {
        colorName = ColorNames[color];
    } else {
        colorName = "unknown";
    }
    printf("你喜欢的的颜色是%s\n",colorName);

    return 0;
}
//这样需要遍历所有的枚举量或者需要建立一个用枚举量做下标的数组的时候很方便
//声明枚举值的时候可以指定值
//enum color{red=1,yellow,green = 5,};