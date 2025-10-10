#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h> // Required for using bool, true, and false

int read_date_from_stdio(void) {
    printf("Enter the year: ");
    int number = -1;
    // Передаём указатель на number, куда отправить полученные значения
    scanf("%d", &number);
    if (number >= 0) {
        return number;
    } else {
        return -1;
    }
        
}

bool check_if_leap_year(int year) {
    // Интересно, поймёт ли сам, что bool тип
    return (year % 4) == 0;
}

int main(void) {
    int year;
    // Вернёт год или -1 в случае ошибки
    year = read_date_from_stdio();
    // Если ошибка - выводим алерт
    if (year < 0) {
        printf("%s", "Input is bad! \n");
        return 1;
    }
    // Если ошибки ввода нет, то проверяем високосность
    if (check_if_leap_year(year) == true) {
        printf("%d %s", year ,"Year is leap! \n");
    } else {
        printf("%d %s", year ,"Year is not leap! \n");
    }
    return 0;
}