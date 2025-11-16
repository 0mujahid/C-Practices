#include<stdio.h>
double area(double a, double b)
{

    return 0.5*(a * b);
}

int main(){
    double Base, Hight;
    printf("Enter Base & Hight :\n");
    scanf("%lf%lf", &Base, &Hight);
    printf("Area of Triangle :%.2lf\n", area(Base, Hight));
    return 0;
}