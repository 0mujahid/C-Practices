#include<stdio.h>
int main(){
   /* char c = 'Q';
    char *char_pointer = &c;
    printf("%c %c \n", c, *char_pointer);
    c = 'Z';
    printf("%c %c\n", c, *char_pointer);
    *char_pointer = 'Y';
    printf("%c %p\n", c, &*char_pointer);*/

   char x[] = "Capstone";
   char *ptr;
   ptr = x;

   printf("Value of x =%s\n", x);
   printf("Address of x =%p\n", &x);

   printf("Address stored in ptr =%p\n", (void*)ptr);
   printf("Value pointed to by ptr =%s\n", ptr);
}