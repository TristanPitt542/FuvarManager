#pragma once
#include <string>
#include <models/Contact.h>
#include <stdexcept>
#include <iomanip> // for precision
#include <iostream> // for print info
#include <helpers/Dimensions.h> // for Dimensions

// Status of freight
enum class FreightStatus {
	available,
	dispatched,
	delivered
};

// Order types
enum class OrderType {
	home = 0, 
	priority = 1,
	optimised = 2
};

// Order details
class FreightOrder {
private:
	double orderWeight;
	Dimensions orderDimensions;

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
		double orderWeight,
		Dimensions orderDimensions,
		OrderType orderType,
		FreightStatus orderStatus,
		float ADR
	);

	~FreightOrder();

	// Getters
	int getID() const { return orderID; };

	Location getPickupLocation() const { return pickUpContact.getLocation(); };
	Contact getPickUpContact() const { return pickUpContact; };
	
	Location getDestinationLocation() const { return destinationContact.getLocation(); };
	Contact getDestinationContact() const { return destinationContact; };
	
	double getWeight() const { return orderWeight; };
	
	double getVolume() const { return (orderDimensions.length * orderDimensions.width * orderDimensions.height) / 1000.0; };
	
	OrderType getOrderType() const { return orderType; };
	
	FreightStatus getStatus() const { return status; };
	
	float getADR() const { return ADR; };

	// Setters
	void setPickupLocation(Location newPickupLocation) { pickUpContact.setContactLocation(newPickupLocation); };
	void setDestinationLocation(Location newDestinationLocation) { destinationContact.setContactLocation(newDestinationLocation); };
	void setWeight(double newWeight) { orderWeight = newWeight; };
	void setDimensions(Dimensions newDimensions) { orderDimensions = newDimensions; };
	void setStatus(FreightStatus newStatus) { status = newStatus; };
	void setOrderType(OrderType newOrderType) { orderType = newOrderType; };
	void setADR(float newADR) { ADR = newADR; };
	bool dispatch();
	bool deliver();

	// Testing
	void printOrderInfo() const;
};

