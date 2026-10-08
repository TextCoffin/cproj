#include <iostream>


int main()
{
	int nums[4][4]
	{
		{1, 2, 3, 4},
		{5, 6, 7, 8},
		{9, 10, 11, 12},
		{13, 14, 15, 16}
	};
	
	/* test input
	int n = nums[1][0];
	std::cout << "n=" << n << std::endl;
	*/
	
	int y = 4;
	int x = 4;
 
	auto show_nums = [&]() {
	for(int i = 0; y > i; i++)
	{
		for(int o = 0; x > o; o++)
		{
	do{
		std::cout << nums[i][o] << ";";
	if(o == x-1)
	{
		std::cout << "\n";
	/*if*/ };
	
	/* do */ }while(o > x);
		};
	};
	/* show_nums */ };
	
	show_nums();
	
	return 0;
}
