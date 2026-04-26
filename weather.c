#include <stdio.h>

int main(){
	
char hava[40];

printf("How is weather?\n");
printf("Sunny\n");
printf("Rainy\n");
printf("No one\n");

gets(hava);



if(strcmp(hava,"Sunny"))
{
	
}
 else
printf("Go out, make a picnic");


if(strcmp(hava,"Rainy"))
{
	
}
 else
printf("Take a umbrella and Stay at home");






if(strcmp(hava,"No one"))
{
	
}
 else
 {
 	char sorgu[40];
 	printf("is it cold?");
 	gets(sorgu);
 	
 	if(strcmp(sorgu,"yes"))
 	{
 		printf("Go walk");
	 }
	 
	 
	 if(strcmp(sorgu,"no"))
 	{
 		printf("stay at home");
	 }
	

	 
 	
 	
 }





return 0;
	
	
	
	
}
