#include <stdio.h>

//Ph degeri gosteren uygulama

int main()
{
	float pH ;
	printf("pH degerini giriniz:");
	scanf("%f",&pH);
	printf("deger %f",pH);
	
	
	
	
	
	if(pH<=7)
	{
		if(pH==7){
		printf("Neutral");
		
		}else
		{
			if(pH<2)
			{
				printf("very acidic");
				
			}else{
				printf("acidic");
			}
			
			
		}
		
		
    
	
	

	
	
	
	
	
	
	
}	

 if(pH>7)
	{
	
	if(pH<12)
	{
		printf("Alkaline");
		
	}else{
		printf("very Alkaline");
	}
	
	
		
	}
	
	return 0;

}
