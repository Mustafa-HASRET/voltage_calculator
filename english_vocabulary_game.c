/* arrays
 break
 for
 while
 switch
 if/else
 bool
 */


#include <stdio.h>

int main()
{
  printf("Voltage Calculator \n");

  

  int i1,i2,i3;
  int i[] ={i1, i2, i3};
  
  //dng = dongu
  int dng;
  
  for(dng=0; dng<3; dng++) {
  
  printf("i%d degerini giriniz: \n", dng+1);
  scanf("%d", &i[dng]) ;
  printf("i%d degeri:", dng+1 );
  printf(" %d \n",i[dng]);
  
  }
  
   int r1,r2,r3;
  int r[] ={r1, r2, r3};
  
  int dng2;
  
   for(dng2=0; dng2<3; dng2++) {
  
  printf("r%d degerini giriniz: \n", dng2+1);
  scanf("%d", &r[dng2]) ;
  printf("r%d degeri:", dng2+1 );
  printf(" %d \n",r[dng2]);
  
  }
  
 
  int u1,u2,u3;
  int u[] = {u1, u2, u3};
  
    //u = i x r
    int dng3;
    for(dng3=0; dng3<3; dng3++)
    {
    	
    	u[dng3] = i[dng3] * r[dng3];
    	
    	
				if(u[dng3]>35)
	{
		printf("U%d HIGH VOLTAGE!! \n",dng3+1 );
	} else if(u[dng3]<1)
	{
		printf("U%d low voltage \n", dng3+1); 
	}else{
		printf("U%d Medium Voltage \n", dng3+1);
	}
    	
	}
	
	
	
	
	int lastList[3][3] = {{i[0],i[1],i[2]},
	                  {r[0],r[1],r[2]},
					  {u[0],u[1],u[2],}
					              };
		printf("i");	
		int dng4;
	for(dng4=0; dng4<3; dng4++)
	{
		printf(" i%d=%d", dng4+1 ,lastList[0][dng4]);
		
						  }		
						  
	printf("\n");
	
		printf("r");	
		int dng5;
	for(dng5=0; dng5<3; dng5++)
	{
		printf(" r%d=%d", dng5+1 ,lastList[1][dng5]);
		
						  }	
						  
  	
		printf("\n");
		
	printf("u");	
		int dng6;
	for(dng6=0; dng6<3; dng6++)
	{
		printf(" u%d=%d", dng6+1 ,lastList[2][dng6]);
		
						  }	
							        
						          
					              
  

	return 0;
	
}


