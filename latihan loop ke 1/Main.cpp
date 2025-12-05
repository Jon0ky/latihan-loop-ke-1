#include<iostream>

int main() {
	std::cout << "hello this is AG" << std::endl;

	int input;

	std::cout << "masukan input:";
	std::cin >> input;

	
	if (input == 1) 
	{
		while (1) 
		{
			std::cout << "hello this is AG" << std::endl;
		}
	}
	else if(input == 0) {
		std::cout << "hhmm";
	}
	else {
		std::cout << "invalid";
	}



	return 0;
}