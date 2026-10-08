#include <iostream>
#include <string>

void greet(const std::string& name)
{

	std::cout << "hello, " << name << "!" << std::endl;


}


int main()
{
	std::string n;
	std::cout << "enter name: ";
	std::cin >> n;

	
	greet(n);
	
	return 0;
}
