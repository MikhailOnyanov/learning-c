#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

int copy_strings(void) {
    char buffer[128];
    printf("Gimme a string: ");
    fgets(buffer, 128, stdin);
    size_t size = strlen(buffer)+1; // add 1 for the null termination character!
    char copy[size];
    strlcpy(copy, buffer, size);

    return EXIT_SUCCESS;
}

int main(void) {
    int scores[100]; // 100 element array of int: 100 * 8 = 800 bytes
    memset(scores, 0, 100*sizeof(int)); //last arg - the number of bytes to set
    memset(scores, 0, sizeof(scores)); // the same thing
//    int scores[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    // inititalizer
    int scores2[] = {1, 2, 3};

    char string[] = {'g', 's', 'b', '\0'};
    printf("%s\n", string);

    char string2[] = "go 'gate";
    printf("%s\n", string2);

    copy_strings();

    return EXIT_SUCCESS;
}
