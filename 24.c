//宏的定义，#define 名字 值 后面不接分号，并且是文本替换，纯粹的文本替换
//除了自己定义，还有一些预定过的宏
//#include<stdio.h>
//#define nb 123
#include <stdio.h>

#define PRINT_MSG(msg)\
 printf("警告: %s\n", msg)

int main() {
    PRINT_MSG("显卡快烧了！");
    return 0;
}


/*int main(int argc,char const *argv[])
{
    printf("%s:%d\n",__FILE__,__LINE__);
    printf("%s:%s\n",__DATE__,__TIME__);

    printf("%d\n",nb);
    printf("nb\n");

    

}
*/




