#pragma once
#include <string>

class User {
protected:
    std::string login;
    std::string password;
public:
    User(std::string login,std::string password) : login(login), password(password) {}
    virtual ~User() = default;
    virtual std::string getRole() const = 0;
};

class Member : public User {
private:
    std::string first_name, last_name;
    std::string billing_address;
    std::string membership_number;
public:
    Member(std::string login,std::string password, std::string first_name, std::string last_name,
           std::string billing_address, std::string membership_number)
           : User(login, password), first_name(first_name), last_name(last_name),
           billing_address(billing_address), membership_number(membership_number) {}
    std::string getRole() const override { return "Member"; }
};

class Staffer : public User {
public:
};

class Receptionist : public Staffer {
private:
public:

    std::string getRole() const override { return "Receptionist"; }
};

class Admin : public Staffer {
private:
public:

    std::string getRole() const override { return "Admin"; }
};

class Coach : public Staffer {
private:
public:

    std::string getRole() const override { return "Coach"; }
};