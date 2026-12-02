#include <stdio.h>

int main(void) {

    /**
     * int a = [7], long b = [3], float c = [3.14], char x = ['a']
     */
    char c = '!';
    printf("Variable c: %c \n", c);

    //%hd
    short a1 = 52; //Малки цели числа
    printf("Variable a1: %hd \n", a1);
    //%d
    int a = 5; //Средни по големина цели числа
    printf("Variable a: %d \n",a);
    //%ld
    long b = 1231231; //Големи цели числа
    printf("Variable b: %ld \n",b);
    //%lld
    long long d = 123123312; //Най-големите цели числа в програмния език C;
    
    printf("Variable d: %lld \n", d);
    //%f
    float f = 3.14; //За обикновени десетични дроби
    
    printf("Variable f: %f \n", f);
    //%lf
    double g = 3.1314124142; //За по-точни десетични дроби -> повече числа след плаващата запетайка
    
    printf("Variable g: %lf \n", g);
    //%Lf
    //За да го включим под Windows ни трябва допълнителна настройка на компилатора
    long double h = 432423.234234; //Най-точните десетични дроби в C

    printf("Variable c has value %c and variable a1 has value %hd\n", c, a1);
    printf("Variable b has value %ld and variable g has value %lf\n", b, g);
    printf("Variable d has value %lld and variable f has value %f\n", d, f);
    return 0;
}