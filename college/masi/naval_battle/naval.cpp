#include <iostream>
#include <string>

#include "7x7.h"

int replace(){
	std::cout << "y" << std::endl;
	for(i = 0; i < y; i++){
		/* --y-- */
		std::cout << i;
		std::cout << "|";
	for(o = 0; o < x; o++){
		mas[i][o] = ".";
		std::cout << mas[i][o] << ";";
		if(o == 6){
		std::cout << "\n";
		/*end if*/}
		/*2*/}
	/*1*/}

	/* --x-- */
	std::cout << " ";
	for(int z = 0;z < x;z++){
		/*z*/std::cout << " -";}
	std::cout << " x" << std::endl;
	std::cout << " ";
	
	for(int z_z = 0; z_z < x;z_z++){
		/*z_z*/std::cout << " " << z_z;}


	return 0;
}


int main(){
	start();
	//replace();

	return 0;
}
