#include "../src/sha256.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>


int main(){
    
    char tests[] = "A";
    printf("Unshashed : %s\n", tests);
    uint8_t digests[32];
    sha256((uint8_t*)tests, strlen(tests), digests);
    for(int i = 0; i < 32; i++) {
        printf("%02x", digests[i]);
    }
    printf("\n");
    return 0;
}