#include <iostream>

const int y = 7, x = 7;
int mas[y][x]; // mas - 7x7


// show the main massif
int show(){
	std::cout << "y" << std::endl;

	
	for(int i = 0; y > i; i++){
		std::cout << i;
		std::cout << "|";
	for(int o = 0; x > o; o++){
	//do{
		std::cout << mas[i][o] << ";";
		if(o == 6){
		std::cout << "\n";
		}//end if	
	//}while(o > x);//end do(while)
	
	}//end 2 for
	}//end 1 for

	std::cout << " ";
	for(int z = 0; z < x;z++){
	std::cout << " -";}//end for z
	
	std::cout << " x" << std::endl;

	std::cout << " ";
	for(int z_z = 0; z_z < x;z_z++){
	std::cout << " " << z_z;}//end for z_z


	return 0;
}

//show definite line from massif
int show_line_x(){
	std::cout << "=============\n" << std::endl;
	std::cout << "enter x line" << std::endl;
	int cor;
	std::cout << ">> ";
	std::scanf("%d", &cor);
	
	if(cor < 8){	
	for(int i = 0; x > i;i++){
		std::cout << mas[x][i] << ";";}
	}
	else{std::cout << "invalid input" << std::endl;}
	
	std::cout << std::endl;
	return 0;
}


int edit_line(){
	int cor_y = 0;
	int cor_x = 0;
	int data = 0;

	auto get_y = [&](){
	std::cout << "enter y coordinate" << std::endl;
	std::cout << ">> ";
	std::scanf("%d", &cor_y);
	};//end check_y


	auto get_x = [&](){
	std::cout << "enter x coordinate" << std::endl;
	std::cout << ">> ";
	std::scanf("%d", &cor_x);
	};//end check_x

	//check and restart the func
	auto check_input = [&](){
		while(cor_y > 7){
			get_y();
			return;
			}
		while(cor_x > 7){
			get_x();
			return;
			}
	}; //end check_input, fr need use ;
	
	get_y();
	check_input();

	get_x();
	check_input();

	std::cout << "enter the data for change" << std::endl;
	std::cout << ">> ";
	std::scanf("%d", &data);

	mas[cor_y][cor_x] = data;
	
	std::cout << mas[cor_y][cor_x] << std::endl;	

	return 0;
}


int launch_start(){
	int get = 0; //get input
	std::cout << ">> ";

	//SC_	
	auto sc_ = [&](auto get){
	int number = get;	
		
	while(!(std::cin >> number)){
	std::cin.clear();
	std::cin.ignore(10000, '\n');
	std::cout << ">> ";
	};//end while
	
	//MAIN LAUNCH
	auto launch = [&](){
		if(number == 1){show();}
		//else if(number == 2){show_line_x();}
		else if(number == 2){edit_line();}
		else{std::cout << "launch_start-sc_-launch" << std::endl;}
	
	};//end launch
	launch();
	};//end sc_
	

	sc_(get);
	return 0;
}

// MAIN UI
// if i decided to add something
int ui(){
	std::cout << "\n=============\nshow 1" << std::endl;
	//std::cout << "show defenite line 2" << std::endl;
	std::cout << "edit 2" << std::endl;	
	

	launch_start();
	return 0;
}

int main(){
	char choise = 'y';
	while(choise == 'y' || choise == 'Y'){	
	ui();
	}

	std::cout << "end";
	return 0;
}
