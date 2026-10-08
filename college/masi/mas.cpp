#include <iostream>

	
int number[] {1,2,3,4,5,6,7,8,9};
int i;


int mas()
{
	const int n = 4;
	//number[] {1,2,3,4,5,6,7,8,9};
	int size = 9;
	
	//std::cout << "test" << std::endl;
	//std::cout << number[1] << std::endl;
	std::cout << "\n";

	for(i = 0; i < size; i++)
	{
	std::cout << ";" << number[i];
	//i removed std::endl; cuz it do like \n
	}



	return 0;
}

int add_in_mas()
	{
	std::cout << "\nenter id: " /*without std::endl*/;
	scanf("%d",&i);
	
	//output
	auto pr = [&]()
	{
		std::cout << "i(id)= " << i << " number= " << number[i];
	};
	
	pr();
	
	std::cout << "\nenter value: ";	
	int get_to;
	scanf("%d",&get_to);
	number[i] = get_to;
	
	pr();

	
	return 0;
	}

int main()
{

	//std::cout << "hello";
	mas();
	add_in_mas();
	
	mas();
	return 0;
}
