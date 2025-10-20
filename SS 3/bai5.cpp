#include <stdio.h>
int main () {
    int age1 , age2 , age3 , age4 , age5 ;
	char name1[50] , name2[50] , name3[50] , name4[50] ,name5[50]  ;
	printf (" ten cua ban la cach ");
	scanf ("%[^\n]" ,name1); getchar();
	scanf ("%[^\n]" ,name2); getchar();
	scanf ("%[^\n]" ,name3); getchar();
	scanf ("%[^\n]" ,name4); getchar();
	scanf ("%[^\n]" ,name5); getchar();
	printf (" nhap tuoi cac ban cach nhau boi dau cach ");
	scanf ( "%d", &age1 ) ;
	scanf ( "%d", &age2) ;
	scanf ( "%d", &age3) ;
	scanf ( "%d ", &age4 ) ;
	scanf ( "%d" ,&age5) ;
	printf ("ten ban 1 la: %s\t|tuoi : %d \n\n",name1 , age1);
	printf ("---------------------------------------------------------\n");
	printf ("ten ban 2 la: %s\t|tuoi : %d \n\n",name2 , age2);
	printf ("---------------------------------------------------------\n");
	printf ("ten ban 3 la: %s\t|tuoi : %d \n\n",name3 , age3);
	printf ("---------------------------------------------------------\n");
	printf ("ten ban 4 la: %s\t|tuoi : %d \n\n",name4 , age4);
	printf ("---------------------------------------------------------\n");
	printf ("ten ban 5 la: %s\t|tuoi : %d \n\n",name5 , age5);
	printf ("---------------------------------------------------------\n");
	return 0;
	}
