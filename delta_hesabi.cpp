#include <stdio.h>

delta_hesabi(double a, double b, double c)
{
	
 return(b*b-4*a*c);	
	
}







int main(){
	
double a,b,c;
double delta;

printf("Delta Hesabi aX*X + bx + c \n");
printf(" a =");
scanf("%lf", &a);
printf(" b =");
scanf(" %lf", &b);
printf(" c =");
scanf(" %lf", &c);
delta_hesabi(a,b,c);

delta=delta_hesabi(a, b,c);

printf("delta = %lf\n",delta );


if(delta>=0)
printf("Kokler reeldir");
else
printf("Kokler reel degildir");


return(0);




}



