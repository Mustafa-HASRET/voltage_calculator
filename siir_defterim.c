#include <stdio.h>


int main()
{
	char user_name[40];
	char password[16];
	
	//login screen
	printf("Login Page\n");
	
	int i;
	int a =0;
	for(i=0; i<3; i++)
	{
		
		printf("User Name: ");
	gets(user_name);
	printf("Password: ");
	gets(password);

	if(strcmp(password,"344217mh") || strcmp(user_name,"m-hasret") )
	{
	  printf("sifre yanlis");
		



	}else{
		
	 
	 a++;
	 break;	
}
	}
	
	
	if(a==1)
	{
		int islem;
		
		printf("1- Depo Bilgileri\n");
		printf("2- Siparis Numarasi\n");
		printf("3- Not ekleme alani\n");
		printf(" Lutfen yapmak istediginiz islem alanini secin");
		scanf("%d",&islem);
		
		if(islem==1)
		{
			
			printf("\n Depo Bilgileri");
			
			
		}
		
	}

	
	
	
	


return 0;
}
