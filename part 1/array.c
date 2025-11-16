/*
singal dimention array
 datatype   name [size] = {3,34,5,6};
 arra[0] = 23;
 array[1] = 45;
 array[2] = 68;
int array[size] = { 1,3,6,7} ;
0,1,2,3


*/
#include<stdio.h>
int main(){
    
    int n;
    printf("Enter a integr size of array: ");
    scanf("%d", &n);
    int array[n] ;
    // printf("%d\n", array[3]);
    for(int i=0; i<n; i++) scanf("%d", &array[i]);

int sum=0 ;

    for(int i = 0; i<n; i++){
        sum += array[i];
    }
    printf("Sum is : %d\n", sum);

    return 0;


}