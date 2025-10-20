#include <stdio.h>
int main (){
	float n , A;
	printf (" nhap mot so :");
	scanf ("%f",&n);
	 A = 1/((n-1)*n)+ 1/(n*(n+1))+ 1/((n+1)*(n+2));
	printf (" A = %.5f",A );
	return 0;
}
