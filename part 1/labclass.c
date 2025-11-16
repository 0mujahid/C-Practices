#include <stdio.h>
#include <math.h>
int main()
{
    double a, b, c, root1, root2, discriminent;
    printf("Enter three value a, b and c\n");
    scanf("%lf%lf%lf", &a, &b, &c);
    discriminent = b * b - 4 * a * c;
    if(discriminent > 0){
        root1 = (-b + sqrt(discriminent) )/2 * a;
        root2 = (-b - sqrt(discriminent)) / 2 * a;

        printf("real and distinct.\nroot1=%.2lf\nroot2=%.2lf\n",root1,root2);
    }
    else if (discriminent == 0)
    {
        double root = -b / (2 * a);
        printf("real and equal.\n root1=root2= %.2lf\n", root);
    }
    else
    {
        double real = -b / (2 * a);
        double imaginary = sqrt(-discriminent) / (2 * a);
        printf("complex and imaginary.\n");
        printf("root1 = %.2lf+ %.2lf\n", real, imaginary);
        printf("root2 = %.2lf- %.2lf\n", real, imaginary);
    }
    return 0;
}
