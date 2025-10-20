#include <stdio.h>
#include <math.h>
int main (){
	float a , b , S ;
	printf ("nhap a=");
	scanf ("%f",&a);
	printf ("nhap b=");
	scanf ("%f",&b);
	S = sqrt(a + (sqrt(b+1))) + sqrt(b+(sqrt((a*a)+(b*b))));
	printf ("S = %.2f" , S);
	return 0;
}
