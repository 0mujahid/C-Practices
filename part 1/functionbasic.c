
 #include<stdio.h>
/*

int sum(int a, int b)
{
   return a + b;
}
int main()
{

   int num1, num2;
   printf("Enter two Numbers: ");
   scanf("%d%d", &num1, &num2);
   printf("The Sum is :%d\n", sum(num1, num2));




   return 0;
}

// function sum and sub -------------->>

void sum (int a ,int b,int c)
{
   printf("The Sum is:%d\n", a + b + c);

}
void sub(int a,int b)
{
   printf("The Sub is:%d\n", a - b);
}
int main()
{
   sum(5, 7, 9);
   sub(67, 45);

   return 0;
}



int squre( int a)
{
   return a * a;
}
int main()
{
   int num;
   printf("Enter a number:");
   scanf("%d", &num);
   printf("Squre is : %d\n", squre(num));

   return 0;
}


double area(double a,double b)
{
   return .5 * (a * b);
}
int main()
{
   double base, hight;
   printf("Enter Base and Hight:");
   scanf("%lf%lf", &base, &hight);
   printf("Area is:%.2lf\n", area(base,hight));

   return 0;
}


//power calculate --------->>

double power(double a,double b)

{
   double result = 1, i;

    for (i = 1; i <= b;i++)
   {
       result = result * a;

   }
   return result;
}

int main()
{
   double base,exp;
   printf("Enter Base :\n");
   scanf("%lf", &base);
   printf("Enter Exponant :\n");
   scanf("%lf", &exp);
   double squre =power(base, exp);
   printf("%.2lf\n",squre);
   
   return 0;
}

// array maximum  --------->>
int pass(int x[])
{
    int i;
    int max = x[0];
    for (i = 1; i < 5; i++)
    {
        if(max<x[i])
            max = x[i];
     }
     return max;
 }
 int main()
 {
     int array[] = {10, 60, 30, 40, 50};
     int maximum=pass(array);
     printf("Maximum Value=%d\n", maximum);
     return 0;
 }*/
 void display(char s1[])
 {
     int i=0;
     while (s1[i]!='\0')
     {
         printf("%c", s1[i]);
         i++;
     }
 }
 int main()
 {
     char str[] = "Mujahid";
     display(str);
 }