#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,D,r1,r2;
    printf("Enter the values of a,b,c:");
    scanf("%f%f%f",&a,&b,&c);
    D=(b*b)-(4*a*c);

    if(D>0) {
        printf("The roots are Real and unequal");
        r1=((-1*b)+(sqrt(D)))/(2*a);
        r2=((-1*b)-(sqrt(D)))/(2*a);
        printf("\nThe roots are:%f&%f",r1,r2);
    }
    else if(D==0)
    {
        printf("The roots are Real and equal");
        r1=-b/2*a;
        printf("\nThe root is %f",r1);
    }

    else
    {
        printf("The roots are imaginary");
        r1=(-b+sqrt(-D))/2*a;
        r2=(-b-sqrt(-D))/2*a;
        printf("\nThe roots are:%f&%f",r1,r2);
    }
    return 0;

}
