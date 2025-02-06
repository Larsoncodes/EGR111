// member2 Jaron
// member1 sahil

#include <stdio.h>

// DEFINE
#define SECONDS_PER_MINUTE 60
#define MINUTES_PER_HOUR 60

int main()

{

    int total_second, hour, minute, seconds;

    // user input
    printf("Enter a large number of seconds (ex:344443434): ");
    scanf("%d", &total_second);

    // CALCULATE
    hour = total_second / (MINUTES_PER_HOUR * SECONDS_PER_MINUTE);
    total_second %= (MINUTES_PER_HOUR * SECONDS_PER_MINUTE);
    minute = total_second / SECONDS_PER_MINUTE;
    seconds = total_second % SECONDS_PER_MINUTE;

    // Print Answer
    printf("%d hour(s), %d minute(s), and %d second(s)\n", hour, minute, seconds);

    return 0;
}