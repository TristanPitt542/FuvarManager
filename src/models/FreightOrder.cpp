#include <models/FreightOrder.h>
#include <stdexcept>

// Public
FreightOrder::FreightOrder(
    const int ID,
    Contact pickUpContact,
    Contact deliveryContact,
    double weight,
    Dimensions dimensions,
    OrderType orderType,
    FreightStatus status,
    float ADR)
    : orderID(ID),
    pickUpContact(pickUpContact),
    destinationContact(deliveryContact),
    weight(weight),
    dimensions(dimensions),
    orderType(orderType),
    status(status),
    ADR(ADR)
{
    // Exceptions
    if (weight <= 0)
        throw std::invalid_argument("Weight must be positive!");
    if (dimensions.length <= 0)
        throw std::invalid_argument("Length must be positive!");
    if (dimensions.width <= 0)
        throw std::invalid_argument("Width must be positive!");
    if (dimensions.height <= 0)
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