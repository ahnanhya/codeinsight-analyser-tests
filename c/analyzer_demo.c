#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char destination[8];
    char *buffer = (char *)malloc(64);

    // TODO: replace this test input with validated input.
    strcpy(destination, "this string is too long");

    if (buffer != NULL) {
        printf("CodeInsight C analyser test: %s\n", destination);
        free(buffer);
    }

    return 0;
}
