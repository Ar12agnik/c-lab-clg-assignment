#include <stdio.h>
int main(){
int a,b,largest;
printf("Enter value of a: ");
scanf("%d",&a);
printf("Enter value of b: ");
scanf("%d",&b);
if (a>b)
largest = a;
else if (a<b)
largest = b;
else
printf("both are equal!");

printf("Largest number: %d",largest);

return 0;

}

