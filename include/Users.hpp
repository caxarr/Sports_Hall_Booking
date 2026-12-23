#pragma once
#include <string>

class User {
protected:
    std::string login;
    std::string password;
public:
    User(const std::string& login, const std::string& password) : login(login), password(password) {}
    virtual ~User() = default;
    virtual std::string getRole() const = 0;
    bool checkPassword(const std::string& other_password);
    std::string getLogin() const;
    bool toCsvString() const;
};

class Member : public User {
private:
    std::string first_name, last_name;
    std::string billing_address;
    std::string membership_number;
public:
    Member(const std::string& login, const std::string& password, const std::string& first_name, const std::string& last_name,
           const std::string& billing_address, const std::string& membership_number)
           : User(login, password), first_name(first_name), last_name(last_name),
           billing_address(billing_address), membership_number(membership_number) {}
    std::string getRole() const override { return "Member"; }
    std::string getFirst_name() const;
    std::string getLast_name() const;
    std::string getBilling_address() const;
    std::string getMembership_number() const;
};

class Staffer : public User {
public:
    Staffer(const std::string& login, const std::string& password) : User(login, password) {}

};

class Receptionist : public Staffer {
private:
public:
    Receptionist(const std::string& login, const std::string& password) : Staffer(login, password) {}
    std::string getRole() const override { return "Receptionist"; }
};

class Admin : public Staffer {
private:
public:
    Admin(const std::string& login, const std::string& password) : Staffer(login, password) {}
    std::string getRole() const override { return "Admin"; }
};

class Coach : public Staffer {
private:
public:
    Coach(const std::string& login, const std::string& password) : Staffer(login, password) {}
    std::string getRole() const override { return "Coach"; }
};