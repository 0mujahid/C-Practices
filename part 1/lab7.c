#include<stdio.h>
int main(){
    int mark[5];
    int i, total_marks=0;
    printf("Enter 5 Subjects marks :");
    for (i = 0; i < 5;i++){
        printf("subjects%d: ", i + 1);
        scanf("%d", &mark[i]);
        if(mark[i]<0 || 100<mark[i]){
            printf("Invalid input ! Marks should be between 0 and 100.\n");

            return 1;
        }
         
        total_marks += mark[i];

           }
           
        printf("\nAggregate Marks: %d\n", total_marks);

         

        float averageMarks = (float)total_marks / 5.0;
        printf("Average Marks: %.2f\n", averageMarks);

        return 0;
    
}