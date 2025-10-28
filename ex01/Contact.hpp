#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact
{
  public:
	Contact();
	Contact(const std::string &name, const std::string &lastName,
		const std::string &nickName, const std::string &number,
		const std::string &secret);

	const std::string &getName() const;
	const std::string &getLastName() const;
	const std::string &getNickName() const;
	const std::string &getSecret() const;
	const std::string &getPhoneNumber() const;

	void printSummary(std::size_t index) const;
	void printDetails() const;

  private:
	bool isValid(const std::string &s);
	bool isValidPhoneNumber(const std::string &s);

	std::string _name;
	std::string _lastName;
	std::string _nickName;
	std::string _phoneNumber;
	std::string _darkestSecret;
};
#endif