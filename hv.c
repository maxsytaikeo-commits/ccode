/*#include <stdio.h>
int main (){
    float x=10,y=3,z;

    z= x + y; 

    printf("the addition of %d and %d is %d \n",x,y,z);

    z= x - y;
    printf("The Subtraction of %d and %d is %d \n",x,y,z);

    z= x * y;
    printf("The multiplication of %d and %d is %d \n",x,y,z);

    z= x / y;
    printf("the division of %lf and %lf = %.2f \n",x,y,z);
} */
 



#include<stdio.h>
int main(){
    int manu,unit,ch;
    float cost,cost1,cost2,cost3,cost4,cost5;
    do{
    printf("**** Manu *****\n");
    printf("1.Hamberger cost 40.000kip\n");
    printf("2.pepsi cost 15.000kip\n");
    printf("3.pizza cost 199.000kip\n");
    printf("4.chicken wing cost 79.000kip\n");
    printf("5.water cost 5.000kip\n");
    printf("\n");
        printf("please enter manu you want to have:"); scanf("%d",&manu);
        switch(manu){
            case 1: cost1=40; printf("enter unit:"); scanf("%d",&unit);
                            cost1=cost1*unit;
            case 2: cost2=15; printf("enter unit:"); scanf("%d",&unit);                
                            cost2=cost2*unit;
            case 3: cost3=199; printf("enter unit:"); scanf("%d",&unit);                 
                            cost3=cost3*unit; 
            case 4: cost4=79; printf("enter unit:"); scanf("%d",&unit); 
                            cost4=cost4*unit;  
            case 5: cost5=5; printf("enter unit:"); scanf("%d",&unit);                
                            cost5=cost5*unit;              break;
        
        }                
        cost=cost1+cost2+cost3+cost4+cost5;
        printf("cost=%.3fkip\n",cost);
        cost=(cost1+cost2+cost3+cost4+cost5)*10/100;
        printf("Tax=%.3fkip\n",cost);
        printf("ao y eik br kod 1:\n");
        scanf("%d", &ch);
    }while(ch==1);
        
        return 0;
}
  