/*
格式化输入输出
printf
%[flags][width][.prec][hlL]type
flag :    - :左对齐  +:在前面放+或-     (space):正数留空    0:0填充
with或.prec number:最小字符串 *：下一个参数是字符串,宽度占位符     .number:小数点后的位数      .*：下一个参数是小数点后的位数
hlL         hh:单个字节         h:short    l:long ll:long long  L:long double
type     i或者d：int u：unsigned int o:八进制 X:字母大写的十六进制 f或F：float,6  e或E：指数  g：float  G:float a或A：十六进制浮点   c：char  s:字符串   p：指针  n：读入/写出的个数 
 
scanf
%[flag]type 
*:跳过    hh:char  h:short    i:整数可能为十六进制或八进制  a，e，f，g：float   [...]:所允许的字符

 其它类似

printf还有scanf的返回值

*/

#include<stdio.h>


int main(int argc,char const *argv[])
{
    int num;

    //printf("%9d\n",123);
    //printf("%-9d\n",123);

    //printf("%9.2f\n",123.0);
    
    //printf("%*d\n",6,123); 
    

    //scanf("%*d%d",&num);
    //scanf("%i",&num);
    //printf("%d\n",num);

    int i1= scanf("%i",&num);
    int i2= printf("%d\n",num);
    printf("%d  %d\n",i1,i2);




    return 0;
}