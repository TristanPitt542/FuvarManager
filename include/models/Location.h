#pragma
#include <string>

class Location {
private:
public:
	std::string address1;
	std::string address2;
	std::string postCode;
	std::string county;
	std::string country;
	
	Location(const std::string& address1, const std::string& address2, const std::string& postCode, const std::string& county, const std::string& country) : address1(address1), address2(address2), postCode(postCode), county(county), country(country)  {};
	~Location() {};

	// Getters
	const std::string& getAddress1() const { return address1; };
	const std::string& getAddress2() const { return address2; };
	const std::string& getPostCode() const { return postCode; };
	std::string getFullAddress() const { return address1 + "," + ((address2.empty()) ? "" : address2 + ",") + county + "," + country;
};
	// Setters
	void setAddress1(const std::string& newAddress) { address1 = newAddress; };
	void setAddress2(const std::string& newAddress) { address2 = newAddress; };
	void setPostCode(const std::string& newPostCode) { postCode = newPostCode; };
	void setCounty(const std::string& newCounty) { county = newCounty; };
	void setCountry(const std::string& newCountry) { country = newCountry; };
}; 