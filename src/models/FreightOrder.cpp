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

// Helper
namespace
{
    const char* toString(FreightStatus status)
    {
        switch (status)
        {
        case FreightStatus::available:  return "Available";
        case FreightStatus::dispatched: return "Dispatched";
        case FreightStatus::delivered:  return "Delivered";
        default: return "Unknown";
        }
    }

    const char* toString(OrderType type)
    {
        switch (type)
        {
        case OrderType::home:      return "Home";
        case OrderType::priority:  return "Priority";
        case OrderType::optimised: return "Optimised";
        default: return "Unknown";
        }
    }
}
void FreightOrder::printOrderInfo() const
{
    std::cout << "\n========================================\n";
    std::cout << "              FREIGHT ORDER\n";
    std::cout << "========================================\n";

    // Identification
    std::cout << "Order ID:            " << orderID << '\n';

    // Locations
    std::cout << "\n--- Locations ---\n";
    std::cout << "Pickup:              "
        << getPickupLocation().getAddress1() << '\n';

    std::cout << "Destination:         "
        << getDestinationLocation().getAddress1() << '\n';

    // Specifications
    std::cout << "\n--- Specifications ---\n";
    std::cout << "Weight:              " << getWeight() << " kg\n";

    std::cout << "Dimensions:          "
        << orderDimensions.length << " x "
        << orderDimensions.width << " x "
        << orderDimensions.height << " cm\n";

    std::cout << "Volume:              " << getVolume() << '\n';

    // Classification
    std::cout << "\n--- Classification ---\n";
    std::cout << "Order Type:          " << toString(orderType) << '\n';
    std::cout << "Status:              " << toString(status) << '\n';
    std::cout << "ADR:                 " << ADR << '\n';

    std::cout << "========================================\n";
}