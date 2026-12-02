//联合
#include<stdio.h>

typedef union {
    int i;
    char ch[sizeof(int)];

} CHI;

int main(int argc,char const *argv[])
{
    CHI chi;
    int i;
    chi.i = 0x12345678;
    for(i=0;i<sizeof(int);i++) {
        printf("%02hhX",chi.ch[i]);
    }
    printf("\n");

    return 0;
}