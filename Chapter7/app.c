#include <stdio.h>
#include <stdlib.h>
#include <strings.h>
#include <ctype.h>


void strip_trailing_whitespace(char string[]){
    int index = strlen(string) - 1;
    while (index >= 0) {
        if (isspace(string[index])) {
            string[index] = '\0';
            index -= 1;
        } else {
            // first space 
            break;
        }
    }
}

int main(void) {
    char s[128] = "hello\n\n\t";
    strip_trailing_whitespace(s);
    printf("%s\n", s);
    return EXIT_SUCCESS;
}
