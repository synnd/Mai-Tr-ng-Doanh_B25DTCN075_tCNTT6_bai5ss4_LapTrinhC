#include <stdio.h>
int main (){
	int a,b,c ;
	printf ("Nhap vao so thu nhat ");
	scanf ("%d",&a); 
	printf ("Nhap vao so thu hai ");
	scanf ("%d",&b);
	printf ("Nhap vao so thu ba ");
	scanf ("%d",&c);
	if (c>a && b>c ) {
		printf ("So thu 3 nam trong khoanng giua so 1 va so 2"); 
	} else {
		printf ("So thu 3 khong nam trong khoang giua so 1 va so 2") ;
	} 
} 
