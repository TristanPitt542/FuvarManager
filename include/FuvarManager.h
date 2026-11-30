#pragma once

#include <models/FreightOrder.h>
#include <unordered_map>

class FuvarManager
{
private:
	std::unordered_map<int, FreightOrder> orders;
public:
	FuvarManager();
	~FuvarManager();
	void Run();
};