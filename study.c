/*#include <stdio.h>
int main (){
    float x,y,sum,minus,multiphy,division;
    printf("enter value X= "); scanf("%f",&x);
    printf("enter value Y= "); scanf("%f",&y);

    sum = x + y;
    minus = x- y;
    multiphy = x * y;
    division = x / y;

    printf("sum = %.0f\n", sum);
    printf("minus = %.0f\n", minus);
    printf("multiphy = %.00f\n", multiphy);
    printf("division = %.2f\n", division);



}*/

#include<stdio.h>
int main(){
     int i = 0, j  = 0;
     for(j=1;j<=12;j++){
      for(i=1;i<=4;i++)
      printf("%2d*%2d = %3d\n", j,i,j*i);
      printf("\n");
     }
   
     for(j=1;j<=12;j++){
      for(i=1;i<=8;i++)
      printf("%2d*%2d = %3d\n", j,i,j*i);
      printf("\n");
     }
     
     getch();


}


