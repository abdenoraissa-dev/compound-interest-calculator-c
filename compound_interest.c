#include<stdio.h>
#include<math.h>
int main () {
 double principal = 0.0 ;
 double rate = 0.0 ;
 int years = 0 ;
 int TimesCompounded = 0 ;
 double total = 0.0 ;
 
 printf("compound interest calculator");

 printf("Enter the principal (P) : ");
 scanf("%lf" , &principal);

 printf("Enter the intrest rate (r) : ");
 scanf("%lf" , &rate);
 rate = rate / 100 ;

 printf("Enter the # of years (t) : ");
 scanf("%d" , &years);

 printf("Enter # of time compounded per year (n) : ");
 scanf("%d" , &TimesCompounded);

 total = principal * pow( 1 + rate / TimesCompounded , TimesCompounded * years);

 printf("After %d years , the total will be $%.2lf" , years , total);

    return 0;
}