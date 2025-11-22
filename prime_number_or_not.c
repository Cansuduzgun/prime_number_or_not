#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
int number;
printf("Enter a number to determine whether it is prime number or not :");
scanf("%d",&number);
for ( int i =2 ; i<= number -1 ; i++){
if (number % i == 0){
    printf("%d is not a prime number.\n",number);
    break;
}
  }
    printf("%d is a prime number.",number);
    return 0;
  }










