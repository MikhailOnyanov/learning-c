#include <stdio.h>

int main(void) {
    complex_function(3)
}

int complex_function(int n) {
    if (n != 1) { goto out1; }
    if (n == 2) { goto out2; }
    /* other statements */
    return 1;

    out3:
    deinitialize_3();
    out2:
    deinitialize_2();
    out1:
    deinitialize_1();
    return ERROR;
}