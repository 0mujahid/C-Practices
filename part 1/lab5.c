#include<stdio.h>
int main (){
    float distanceInmeter;
    printf("Enter distance Mirpur to Ashulia in meters: ");
    scanf("%f", &distanceInmeter);
    float meterTocm = 100,
          meterToinch = 39.37,
          meterTofeet = 3.21;

    float distanceIncm = meterTocm * distanceInmeter,
          distanceIninch = meterToinch * distanceInmeter,
          distanceInfeet = meterTofeet * distanceInmeter;

    printf("Distance in Centimeters : %.2f\n", distanceIncm);
    printf("Distance in Inches : %.2f\n", distanceIninch);
    printf("Distance in Feet : %.2f\n", distanceInfeet);

    return 0;
}