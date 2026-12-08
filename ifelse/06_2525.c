#include <stdio.h>

int main(void) {
    int hour, minute, time;

    scanf("%d %d",&hour,&minute);
    scanf("%d",&time);

    minute += time;
    time = 0;

    if (minute >= 60) {
        hour += (minute / 60);
        time = minute % 60;
        minute = time;
    }

    if (hour >= 24) {
        hour -= 24;
    }

    printf("%d %d",hour,minute);

    return 0;
}