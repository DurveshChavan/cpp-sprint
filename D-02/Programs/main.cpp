#include <iostream>
#include "Log.h"

int main()
{
	int x = 5;

	bool comparosonResult = x == 5;

	if (comparosonResult){
		
	InitLog();
	Log("Hello, World!");	
	}
	std::cin.get();
}
