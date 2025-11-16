#include<stdio.h>
int main(){
    double arif,fahmid,joy;
    printf("Enter Arif age: ");
    scanf("%lf", &arif);
    printf("Enter Fahmid age: ");
    scanf("%lf",&fahmid);
    printf("Enter Joy age: ");
    scanf("%lf", &joy);
    if(arif>=fahmid && arif>=joy) printf("Arif are youngest of the three");
    if(fahmid>=arif && fahmid>=joy) printf("Fahmid are youngest of the three");
    if(joy>=arif && joy>=fahmid) printf("Joy are youngest of the three");

    return 0;

}