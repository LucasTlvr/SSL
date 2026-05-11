#include <stdio.h>

int main(void) {
    printf("Hello, World!\n");

    #ifdef __STDC_VERSION__
        printf("La version del estandar C (__STDC_VERSION__) es: %ld\n", __STDC_VERSION__);
    #else
        printf("Estas usando una version antigua de C.\n");
    #endif

    return 0;
}