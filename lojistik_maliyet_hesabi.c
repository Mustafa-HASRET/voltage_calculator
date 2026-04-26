#include<stdio.h>
#define m3Maliyet 2309

int main(){
	
	double hacim, kisa_kenar, uzun_kenar, yukseklik, koli_sayisi, maliyet;
	
	printf("Lojistik Maliyet Hesabi(Birim m cinsindendir)\n");
	
	printf("kisa kenar:");
	scanf("%lf",&kisa_kenar);
	
	printf("uzun kenar:");
	scanf("%lf",&uzun_kenar);
	
	printf("yukseklik:");
	scanf("%lf",&yukseklik);
	
	printf("koli sayisi:");
	scanf("%lf",&koli_sayisi);
	
	hacim= kisa_kenar*uzun_kenar*yukseklik;
	
	maliyet= m3Maliyet*hacim*koli_sayisi;
	
	printf("Firmanizin Lojistik Maliyeti :%fTL",maliyet);
	
	return(0);
	
	
	
	
	
	
	
	
	
	
	
}
