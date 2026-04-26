#include <stdio.h>

int main(){
	
	//dizi siralama
	
	int dizi[]={22,11,18,400,-23,44,66};

 int i;
 int eb= dizi[0];

	for(i=1;i<8;i++)
	{
		
	if(eb<dizi[i])
	{
			eb=dizi[i];
	}
	
	

	
	}
	
	printf("en buyuk dizi:%d",eb);
	
	
	return 0;
	
	
}
