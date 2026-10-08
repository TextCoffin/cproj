#include <iostream>
#include <vector>

int ui()
{
	std::cout << "hello!" << std::endl;
	
	
	int a,b;
	
	auto sumarry = [&](int a,int b)
		{
			int c = a+b;
			std::cout << a << "+" << b << "=" << c << std::endl;
			
		};
	
	std::cout << "enter a:";
	scanf("%d", &a);

	std::cout << "enter b:";
	scanf("%d", &b);

	sumarry(a,b);

	return 0;
}

int bec_test()
{
	int vec[4] = {1,2,3};
	

	// int n = 4;
	for(int i = 0, n = 4; i < n; i++)
		{
		if ( i > 0) 
			{
			std::cout << ";";
			}
		std::cout << vec[i];
		};

	return 0;
}



int main()
{
	//ui();
	bec_test();

	
	return 0;
}
