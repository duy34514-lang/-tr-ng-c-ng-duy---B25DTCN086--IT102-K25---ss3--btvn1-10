#include <stdio.h>
int main(){
	int number , tong , du;
	printf ("nhap mot day so : ");
	scanf ("%d",&number);
	while ( number>0) {
		 du=number%10 ;
		 tong = tong + du;
		 number=number/10; 
		
		}
	printf ("tong day so la : %d ", tong);
	return 0;
	}
