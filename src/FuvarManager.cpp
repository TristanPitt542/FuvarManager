#include <FuvarManager.h>
#include <iostream>

// Public
FuvarManager::FuvarManager()
{
}

FuvarManager::~FuvarManager()
{

}

void FuvarManager::Run()
{
	// Orders
	const Location szigethalom("Szigethalom", "", "2315", "Pest", "Hungary");
	const Location pestErzsebet("PestErzsebet" "","1201", "2305", "Pest", "Hungary");
	const Location tokol("Tokol", "", "2314", "Pest", "Hungary");

	const Contact joe(szigethalom, "Joe", "joe@mail.com", "+36306906969");
	const Contact dick(szigethalom, "dick", "dick@mail.com", "+36687692432");
	const Contact linda(pestErzsebet, "Linda", "linda@mail.com", "+3645676576");

	//FreightOrder(,)
	// Orders
	orders.try_emplace(
		0,
		0,
		joe,
		dick,
		50.00,
		Dimensions{ 43, 50, 42 },
		OrderType::optimised,
		FreightStatus::available,
		200.00f
	);
	orders.try_emplace(
		1,
		1,
		dick,
		joe,
		50.00,
		Dimensions{ 42, 79, 123 },
		OrderType::optimised,
		FreightStatus::available,
		10.00f
	);
	orders.try_emplace(
		2,
		2,
		joe,
		dick,
		50.00,
		Dimensions{ 43, 164, 65 },
		OrderType::home,
		FreightStatus::available,
		0.00f
	);
	orders.try_emplace(
		3,
		3,
		linda,
		joe,
		50.00,
		Dimensions{ 32, 50, 76 },
		OrderType::priority,
		FreightStatus::available,
		120.00f
	);
	
	//Print Orders
	for (auto& [id, order] : orders) {
		order.printOrderInfo();
	}

	// Drivers
	drivers.try_emplace(0, 0, "Majer Sanyi", "06704338765", "MayerS@gmail.com");
	
	// Print Drivers
	for (auto& [id, driver] : drivers) {
		driver.printDriverInfo();
	}
}

// Private
