#include<stdio.h>

int main(){

#if defined(DEV)
    printf("DEV MODE\n");
#elif defined(PROD)
    printf("PROD MODE\n");
#else
    printf("NONE\n");
#endif

#if defined(DEV) && defined(PROD)
    printf("DEV AND PROD Together\n");
#endif

    return 0;
}
