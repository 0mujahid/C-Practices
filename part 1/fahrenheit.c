#include<stdio.h>
int main(){
    float celcius, fahrenheit;
    printf("Enter celcius :");
    scanf("%f", &celcius);
    fahrenheit = (celcius * 9 / 5) + 32;
    printf("Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}