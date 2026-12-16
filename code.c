#include<stdio.h>
 int main()

 {
    float l;
    printf("enter the leangth of rectangle:-");
    scanf("%f", &l);

    float b;
      printf("enter the bradth of rectangle:-");
    scanf("%f", &b);

    float p = 2*(l+b);
    float a = l*b ;
    if (p>a)
    printf("the perimeter is greater than area %f" , p);
    else if (a >p)
  printf("the area is greater than perimeter %f" , a);
  return 0;

 }
