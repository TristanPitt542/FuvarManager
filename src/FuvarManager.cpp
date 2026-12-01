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
	FreightOrder order0(0, Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Joe", "joe@mail.com", "+36306906969"), Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "dick", "dick@mail.com", "+36687692432"), 50.00, Dimensions{43,50,42}, OrderType::optimised, FreightStatus::available, 200.00f);
	orders.insert({ order0.getID(),order0 });
	FreightOrder order1(1, Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Dick", "dick@mail.com", "+36687692432"), Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Joe", "joe@mail.com", "+36306906969"), 50.00, Dimensions{ 42,79,123 }, OrderType::optimised, FreightStatus::available, 10.00f);
	orders.insert({ order1.getID(),order1 });
	FreightOrder order2(2, Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Linda", "linda@mail.com", "+3645676576"), Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Joe", "joe@mail.com", "+36306906969"), 50.00, Dimensions{43,164,65}, OrderType::home, FreightStatus::available, 0.00f);
	orders.insert({ order2.getID(),order2 });
	FreightOrder order3(3, Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Pier", "pier@mail.com", "+364354364"), Contact(Location("Szigethalom", "", "2315", "Pest", "Hungary"), "Joe", "joe@mail.com", "+36306906969"), 50.00, Dimensions{ 32,50,76 }, OrderType::priority, FreightStatus::available, 120.00f);
	orders.insert({ order3.getID(),order3});
	
	//Print Orders
	for (auto o : orders) {
		o.second.printInfo();
	}

	// Drivers
	Driver driver0(0, "Majer Sanyi", "06704338765", "MayerS@gmail.com");
	drivers.insert({ driver0.getDriverID(), driver0 });
	
	// Print Drivers
	for (auto d : drivers) {
		d.second.printDriverInfo();
	}

}

// Private
