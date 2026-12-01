#pragma

#include <models/Location.h>

// Contact details for orders
class Contact
{
private:
	Location contactLocation;
	std::string contactName;
	std::string contactPhoneNumber;
	std::string contactEmail;

public:
	// Constructor & Destructor
	Contact(Location contactLocation,const std::string& contactName, const std::string& contactEmail, const std::string& contactPhoneNumber) : contactLocation(contactLocation), contactName(contactName), contactEmail(contactEmail), contactPhoneNumber(contactPhoneNumber) {};
	~Contact() {};

	// Getters
	Location getLocation() const { return contactLocation; };
	const std::string& getName() const { return contactName; };
	const std::string& getPhoneNumber() const { return contactPhoneNumber; };
	const std::string& getEmail() const { return contactEmail; };

	// Setters
	void setcontactName(const std::string& newName) { contactName = newName; };
	void setContactEmail(const std::string& newEmail) { contactEmail = newEmail; };
	void setContactPhoneNumber(const std::string& newPhoneNumber) { contactPhoneNumber = newPhoneNumber; };
	void setContactLocation(Location newLocation) { contactLocation = newLocation; };
};