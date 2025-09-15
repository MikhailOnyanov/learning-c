#include <stdio.h>
#include <stdlib.h>

// Reads dog name from keyboard
void getDogName(char* buffer, size_t size) {
    
    printf("Enter the dog's name: ");
    
    fgets(buffer, size, stdin);
}


// Reads dog age from keyboard
int getDogAge(void) {
    int age;
    printf("Enter the dog's age: ");
    scanf("%d", &age);
    //age = atoi(dogAge);
    return age;
}

int main(void) {
    char dogName[100];
    getDogName(dogName, sizeof(dogName));
    int age = getDogAge() * 7;

    printf("Dog name is: %s. It's age in human years is: %d", dogName, age);

    return EXIT_SUCCESS;
}
