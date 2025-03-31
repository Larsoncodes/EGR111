
#include "functions.h"

#if !TESTING
int main()
{
    function1();
    function2();
    function1();

    int m = add_two_nums(1, 3);
    printf("%d", m);


    return 0;
 #endif
}
