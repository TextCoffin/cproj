#include <iostream>


/* if ui_active = 1
it means ui will be active

if ui_active = 0
then ui be killed
*/

int twoon[2][2]
{
	{1,2},
	{3,4}
};


int show()
{
	int y = 2;
	int x = 2;

	int possible_y = 0;
	int possible_x = 0;
	for(possible_y; possible_y < y; possible_y++)
	{
	for(possible_x; possible_x < x; possible_x++)
	{
	
	do{
	std::cout << twoon[possible_y][possible_x] << ";";
	if(possible_x == x-1)
	{
	std::cout << "\n";
	};
	}while(possible_y > y);
	};
	};
	return 0;
}



int main()
{
	//std::cout << n << std::endl;
	show();
	return 0;
}
