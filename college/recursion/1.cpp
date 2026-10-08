#include <iostream>

int sum(int a,int b)
{
	
	
	int result = a+b; 
	return result; 
}

int get()
{
	int number = 0;

	std::cout << "enter number: ";
	std::scanf("%d", &number);

	return number;
}

int main()
{
	//get();
	int num1 = get();
	//std::cout << num1;
	
	//get();
	int num2 = get();
	
	
	std::cout << "1- " << num1 << std::endl;
	std::cout << "2- " << num2 << std::endl;

	std::cout << sum(num1, num2);
	return 0;
}
