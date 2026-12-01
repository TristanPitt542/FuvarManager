#include <models/FreightOrder.h>
#include <helpers/Dimensions.h>

// Public
FreightOrder::FreightOrder(
    const int orderID,
    Contact pickUpContact,
    Contact deliveryContact,
    double orderWeight,
    Dimensions orderDimensions,
    OrderType orderType,
    FreightStatus status,
    float ADR)
    :
    orderID(orderID),
    pickUpContact(pickUpContact),
    destinationContact(deliveryContact),
    orderWeight(orderWeight),
    orderDimensions(orderDimensions),
    orderType(orderType),
    status(status),
    ADR(ADR)
{
    // Exceptions
    if (orderWeight <= 0)
        throw std::invalid_argument("Weight must be positive!");
    if (orderDimensions.length <= 0)
        throw std::invalid_argument("Length must be positive!");
    if (orderDimensions.width <= 0)
        throw std::invalid_argument("Width must be positive!");
    if (orderDimensions.height <= 0)
        throw std::invalid_argument("Height must be positive!");
    if (ADR < 0)
        throw std::invalid_argument("ADR cannot be negative!");
    if (pickUpContact.getLocation().getAddress1().empty())
        throw std::invalid_argument("Pickup location cannot be empty!");
    if (deliveryContact.getLocation().getAddress1().empty())
        throw std::invalid_argument("Destination location cannot be empty!");

}

FreightOrder::~FreightOrder()
{
    // Nothing here
}

bool FreightOrder::dispatch()
{
    // if not available it cannot be dispatched
    if (status != FreightStatus::available)    
        return false;

    status = FreightStatus::dispatched;
    return true;
}

bool FreightOrder::deliver()
{
    // if not dispatched it cannot be delivered
    if (status != FreightStatus::dispatched)
        return false;

    status = FreightStatus::delivered;
    return true;
}

void FreightOrder::printOrderInfo() const
{
    // Pick Up
    std::cout << "|Pick Up:";
    std::cout << " Name: " << pickUpContact.getName() << " | ";
    std::cout << " Phone: " << pickUpContact.getPhoneNumber() << " | ";
    std::cout << " Address: " << pickUpContact.getLocation().getFullAddress() << " | ";
    std::cout << " Email: " << pickUpContact.getEmail() << std::endl;
    // Destination
    std::cout << "|Destination:";
    std::cout << " Name: " << destinationContact.getName() << " | ";
    std::cout << " Phone: " << destinationContact.getPhoneNumber() << " | ";
    std::cout << " Address: " << destinationContact.getLocation().getFullAddress() << " | ";
    std::cout << " Email: " << destinationContact.getEmail() << std::endl;
    // Parcel
    std::cout << "|Parcel:";
    std::cout << " orderID: " << orderID << " | ";
    std::cout << " Status: " << (int)status << " | ";
    std::cout << " Type: " << (int)orderType << " | ";
    std::cout << " Weight: " << orderWeight << " | ";
    std::cout << " Volume: " << std::fixed << std::setprecision(2) << getVolume() << " | ";
    if (ADR > 0) std::cout << "ADR: " << ADR << std::endl;
    else std::cout << std::endl;
    std::cout << "|=============================================================================================================|" << std::endl;
}