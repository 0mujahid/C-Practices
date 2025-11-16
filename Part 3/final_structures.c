#include<stdio.h>
struct student {
    int roll;
    char name[20];
    float marks;
};
int main()
{
    struct student s[5];
    for (int i = 0; i < 5;i++){
        printf("Enter %d.Student Roll:",i+1);
        scanf("%d", &s[i].roll);
        printf("Enter %d.Student Name:",i+1);
        scanf("%s", &s[i].name);
        printf("Enter %d.Student Marks:",i+1);
        scanf("%f", &s[i].marks);
    }
    printf("Students detals\n\n");
    for (int i = 0; i < 5; i++)
    {
        printf(" %d.Student Roll:%d\n", i + 1,s[i].roll);
        
        printf(" %d.Student Name:%s\n", i + 1,s[i].name);
       
        printf(" %d.Student Marks:%.2f\n\n", i + 1,s[i].marks);
       
    }
    return 9;
}