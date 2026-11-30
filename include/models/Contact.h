#pragma

#include <models/Location.h>

// Contact details for orders
class Contact
{
private:
	Location location;
	std::string name;
	std::string email;
	std::string phoneNumber;

public:
	// Constructor & Destructor
	Contact(Location location,const std::string& name, const std::string& email, const std::string& phoneNumber) : location(location), name(name), email(email), phoneNumber(phoneNumber) {};
	~Contact() {};

	// Getters
	const std::string& getName() const { return name; };
	const std::string& getEmail() const { return email; };
	const std::string& getPhoneNumber() const { return phoneNumber; };
	Location getLocation() const { return location; };

	// Setters
	void setName(std::string newName) { name = newName; };
	void setEmail(std::string newEmail) { email = newEmail; };
	void setPhoneNumber(const std::string& newPhoneNumber) { phoneNumber = newPhoneNumber; };
	void setLocation(Location newLocation) { location = newLocation; };
};