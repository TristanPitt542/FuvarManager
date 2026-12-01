#pragma once
#include <models/Driver.h>
#include <models/FreightOrder.h>
#include <unordered_map>

class FuvarManager
{
private:
	std::unordered_map<int, FreightOrder> orders;
	std::unordered_map<int, Driver> drivers;
public:
	FuvarManager();
	~FuvarManager();
	void Run();
};