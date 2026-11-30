#include <iostream>
#include <FuvarManager.h>

int main()
{
	std::cout << "FuvarManager" << std::endl;

	FuvarManager* manager = new FuvarManager();
	manager->Run();
	return 0;
}
