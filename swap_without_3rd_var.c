#include <stdio.h>
int main(){
int a,b;
a=10;
b=20;
printf("Original numbers are a: %d b: %d",a ,b);
a = a+b;
b=a-b;
a=a-b;
printf("\nSwapped numbers are a: %d b: %d",a ,b);
return 0;
}

