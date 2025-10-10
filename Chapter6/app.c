#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

struct student {
    char name[32]; // char = 1b -> 32b
    short class_year; // short = 2b -> 34b
    char age; // char = 1b -> 35b
}; 

typedef struct fraction fraction_t;

int main(void) {
    struct student s = {"H. Sommers", 2026, 5};
    printf("An example student: %s, %d, %d\n", s.name, s.class_year, s.age);
    printf("Size of a student struct: %lu\n", sizeof(struct student));
    // Inserted padding of 1b to match the word-len!
    return EXIT_SUCCESS;
}
