#include <stdio.h>

int testn()
{
	int num1;

        printf("\nenter the first num: ");
        scanf("%d",&num1);
        printf("\n%d", num1);

        return 0;
}

int cal()
{
	int one;
	int two;
	int sum;	
	
	//start
	printf("\ncalcylator");
	printf("\nenter 1: ");
	scanf("%d", &one);

	printf("\nenter 2: ");
	scanf("%d", &two);

	//minus -
	sum = one - two;
	printf("\n%d - %d = %d", one, two, sum);
	
	//plus +
	sum = one + two;
	printf("\n%d + %d = %d", one, two, sum);

	//multiplication * x
	sum = one * two;
	printf("\n%d * %d = %d", one, two, sum);

	//division /
	sum = one / two;
	printf("\n%d / %d = %d", one, two, sum);

	return 0;
}



int pr() {printf("\nenter: "); return 0;}

int vvv(int a,int b,int v)
{
	/*int a;
	int b;
	int v;
	*/
	
	int son = a + b;

	return son;
}

int main() 
{
	cal();


	/*int a,b,v;
	pr();
	scanf("%d", &a);
	pr();
	scanf("%d", &b);


	printf("\n%d", vvv(a,b,v));
	*/
	



	return 0;
}

