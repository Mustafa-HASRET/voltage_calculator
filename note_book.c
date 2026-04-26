#include<stdio.h>
#include<stdlib.h>

int main(){
	
const int n = 3;
FILE *dg;
char not[100];
dg = fopen("notes.txt","w");

//Not Defteri
printf("Not defterine eklemek istediginiz notu girin.");
scanf("%s",not);
fprintf(dg,"%s",not);
fclose(dg);
	
	
	
	
	
	
}


