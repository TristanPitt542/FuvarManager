#pragma once
#include <string>
#include <models/Contact.h>

// Status of freight
enum class FreightStatus {
	available,
	dispatched,
	delivered
};

// Order types
enum class OrderType {
	priority,
	home,
	optimised,
};

// Dimentions (width, length, height)
struct Dimensions
{
	double length;
	double width;
	double height;
};

// Order details
class FreightOrder {
private:
	double weight;
	Dimensions dimensions;

	Contact pickUpContact;
	Contact destinationContact;

	const int orderID;
	float ADR;

	OrderType orderType;
	FreightStatus status;

public:
	// Constructors
	FreightOrder(const int ID,
		Contact pickupLocation,
		Contact deliveryLocation,
		double weight,
		Dimensions dimensions,
		OrderType orderType,
		FreightStatus status,
		float ADR
	);

	~FreightOrder();

	// Getters
	int getID() const { return orderID; };

	Location getPickupLocation() const { return pickUpContact.getLocation(); };
	Contact getPickUpContact() const { return pickUpContact; };
	
	Location getDestinationLocation() const { return destinationContact.getLocation(); };
	Contact getDestinationContact() const { return destinationContact; };
	
	double getWeight() const { return weight; };
	
	double getVolume() const { return (dimensions.length * dimensions.width * dimensions.height) / 1000.0; };
	
	OrderType getOrderType() const { return orderType; };
	
	FreightStatus getStatus() const { return status; };
	
	float getADR() const { return ADR; };

	// Setters
	void setPickupLocation(Location newPickupLocation) { pickUpContact.setLocation(newPickupLocation); };
	void setDestinationLocation(Location newDestinationLocation) { destinationContact.setLocation(newDestinationLocation); };
	void setWeight(double newWeight) { weight = newWeight; };
	void setDimensions(Dimensions newDimensions) { dimensions = newDimensions; };
	void setStatus(FreightStatus newStatus) { status = newStatus; };
	void setOrderType(OrderType newOrderType) { orderType = newOrderType; };
	void setADR(float newADR) { ADR = newADR; };
	bool dispatch();
	bool deliver();

	
};

