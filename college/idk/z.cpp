#include <stdlib.h>
#include <stdio.h>
#include <iostream>

#include <time.h>


int testdo() {

	//do {
	//printf("\n your...",);
	//} while()
	
	int i =0;
	do {
	std::cout <<"i - :" << i << std::endl;
	i++;
	} while(i<5);

	return 0;
}

int one()
{
	printf("\ndo it uses ssh");
	
	int a = 1;
	int b = 1;
	while( b == 1) {
	b++;
	printf("\n%d", b);
	}

	return 0;
}

int tablica() 
{
	srand(time(NULL));
	int randm = rand() % 100;
	int sc;
	//printf("\n randm - %d", randm);
	

	
	printf("\ngues the number");
	do {
	printf("\n>>");
	scanf("%d",&sc);
	if (sc > randm) {
		printf("\n%d > g", sc);
		}
	else {
		printf("\n%d < g", sc);
		}
	} while( sc != randm );
	printf("\nwin");
	return 0;
}

int st() {

	double a, b;
	printf("\nenter number and his power");
	printf("\n>>");
	scanf("%d %d", &a, &b);
	
	printf("\n%f %f", a, b);
	
	
	return 0;
}


int main() {

	//testdo();
	//tablica();
	st();


	return 0;
}
