#include<stdio.h>
int main(){
    float length, breadth, area;
    printf("Enter Rectangle's Length And Breadth : ");
    scanf("%f%f", &length, &breadth);
    area = length * breadth;
    printf("The rectangle's Area is: %.2f\n", area);
    return 0;
}