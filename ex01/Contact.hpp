#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact
{
  public:
	typedef const std::string &StringRef;
	typedef std::size_t Index;

	Contact();
	Contact(StringRef name, StringRef lastName, StringRef nickName,
		StringRef number, StringRef secret);

	StringRef getName() const;
	StringRef getLastName() const;
	StringRef getNickName() const;
	StringRef getSecret() const;
	StringRef getPhoneNumber() const;

	void printSummary(Index index) const;
	void printDetails() const;

  private:
	bool isValid(StringRef s);
	bool isValidPhoneNumber(StringRef s);

	std::string _name;
	std::string _lastName;
	std::string _nickName;
	std::string _phoneNumber;
	std::string _darkestSecret;
};
#endif