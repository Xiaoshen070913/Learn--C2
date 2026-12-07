//结构中的结构，结构嵌套

#include<stdio.h>

struct ponit {
    int x;
    int y;
};

struct rectangle {
    struct ponit p1;
    struct ponit p2;
};

void printRect(struct rectangle r )  
{
    printf("<%d,%d> to <%d,%d>\n",r.p1.x,r.p1.y,r.p2.x,r.p2.y);

}

int main (int argc,char const *argv[])
{
    int i;
    struct rectangle rects[] = {
        {{1,2},{3,4}},
        {{5,6},{7,8}}

    };

    for(i=0;i<2;i++) {
        printRect(rects[i]);
    }

}