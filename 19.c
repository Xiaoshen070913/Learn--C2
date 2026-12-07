#include<stdio.h>

struct time {
    int hour;
    int minutes;
    int seconds;
};

struct time timeUpdate(struct time now);

int main(void)
{
    struct time testTimes[]= {
        {11,59,59},{12,0,0},{1,29,59},{23,59,59},{19,12,27}
    };

    int i;

    for( i=0;i<5;i++) {
        printf("Time is %.2i:%.2i:%.2i",
            testTimes[i].hour,testTimes[i].minutes,testTimes[i].seconds);

          testTimes[i] = timeUpdate(testTimes[i]);

            printf("...one second later it's %.2i:%.2i:%.2i\n",
                testTimes[i].hour,testTimes[i].minutes,testTimes[i].seconds);

    }
        // 把返回值打印出来看看
    struct time brokenTime = timeUpdate(testTimes[0]);
    printf("没有return的函数返回了什么？%d %d %d\n", brokenTime.hour, brokenTime.minutes, brokenTime.seconds);

    return 0;
}

struct time timeUpdate(struct time now)
{
    ++now.seconds;
    if (now.seconds == 60) {
        now.seconds = 0;
        ++now.minutes;

        if( now.minutes == 60) {
            now.minutes = 0;
            ++now.hour;

            if( now.hour ==24 ){
                now.hour = 0;
            }
        }

    }

    return now;
}