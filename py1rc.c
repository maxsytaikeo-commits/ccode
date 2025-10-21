/*#include <stdio.h>

int main (){
    char Name[12]="thepsavsanh";
    printf("at schooh %s\n",Name);
}*/


/*#include <stdio.h>
int main (){
    int z, x=1544868164521387313878648, y=2;
    z= x - y;
    printf("value of x= %d, y= %d and z= %d\n", x,y,z);

}*/


/*#include <stdio.h>                
int main (){
    int x=10,y=5,z1,z2;
    z1=x + y; z2= x - y;
    
    printf("sum of two number is %d\n", z1);
    printf("subtraction of two numbers is %d\n", z2);
 
} */


/*#include <stdio.h>
void main()
{
    float X; double Y;
    printf("enter value X = "); scanf("%f", &X);
    printf("enter value Y = "); scanf("%lf",&Y);
    printf("YOur enter X is %.4f\n", X);
    printf("Your enter Y is %.3lf\n",Y);


}*/


/*#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter two number=");
    scanf("%d %d", &x,&y);
    printf("value of x = %d and y = %d", x,y);
    getch();

} */


/*#include<stdio.h>
int main()
{
    char x = 'm';
    printf("Enter a character = ");
    scanf("%c", &x);
    printf("The value x is %c", x);

} */
 
/*#include<stdio.h>
int main()
{
    char name[25];
    int age; float weight;
    printf("name =");
    scanf("%s", name);
    printf("age =");
    scanf("%d", &age);
    printf("weight =");
    scanf("%f", &weight);
    printf("name\t age\t weight\t\n");
    printf("%s\t %d\t %.2f\n", name,age,weight);
    getch();
 }*/
 

 /*#include<stdio.h>
 int main()
 {
    float base1, base2, height,Area;    
    printf("Enter two base and height \n");
    scanf("%f %f %f", &base1,&base2,&height);
    Area = ((base1+base2)*height)/2;
    printf("Area of houp kharng mu= %.2f\n", Area);
    getch();

 } */

/* #include<stdio.h>
int main(){
    int point;
    printf("tell me your point ");
    scanf("%d",&point);
    if(point>50)
        printf("Pass\n");
    else
        printf("fail\n");
    
        printf("bye bye see you again next year\n");
    return 0;
} */

/* #include<stdio.h>
int main(){
    int number;
    printf("enter your number= \n");
    scanf("%d", &number);
    if(number %2==0){
    printf("even number \n");
    }else
    printf("odd number \n");
getch();
} */


/*#include<stdio.h>
int main(){
    int grade;
    printf("enter your grade 0-100 =");
    scanf("%d", &grade);
    if(grade>=80)
    printf("mg dai A");
    else
    if(grade >=70)
    printf("mg dai B");
    else 
    if(grade >=60)
    printf("mg dai C");
    else
    if(grade >=50)
    printf("mg dai D");
    else 
    if(grade <40)
    printf("mg khod ngo");

    }
*/

/* #include<stdio.h>
int main(){
   char khgmaiy;
   int a,b,z;
   printf("enter khgmaiy:");scanf("%c", &khgmaiy);
   switch(khgmaiy){
      case'+': printf("enter a :");scanf("%d", &a);
               printf("enter b :");scanf("%d", &b);
               z=a+b;
               printf("enter z=%d", z);

      case'-': printf("enter a :");scanf("%d", &a);
               printf("enter b :");scanf("%d", &b);
               z=a-b;
               printf("enter z=%d", z);       


   }
} */  

#include<stdio.h>
int main(){
    float base,height,arearectangle,areatraingle; char mode;
    printf("If u need to konw the result of arearectangle tpye: R or r and the areatraingle type: T or t ");
    printf("enter=");scanf("%c", &mode);
    if((mode=='R')||mode=='r'){      
        printf("enter base =");scanf("%f", &base);
        printf("enter height =");scanf("%f", &height);
        arearectangle=base*height;
         printf("arearectangle=%.2f", arearectangle);
    }else if((mode=='T')||mode=='t'){
        printf("enter base=");scanf("%f", &base);
        printf("enter height=");scanf("%f", &height);
        areatraingle=(base*height)/2;
         printf("areatraingle=%.2f", areatraingle);
    
    return 0;
}

}
 







