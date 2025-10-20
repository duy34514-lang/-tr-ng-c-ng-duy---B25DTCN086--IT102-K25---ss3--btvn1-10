#include <stdio.h>

int main() {
    int number ; 
	int result ;  
    printf ("nhap 1 day so nguyen ");
    scanf ("%d",&number);     

    while (number > 0) {             
        int d = number % 10;     
        result = result * 10 + d; 
        number = number / 10;       
    }

    printf("So dao nguoc la: %d\n", result); 
    return 0;
}
