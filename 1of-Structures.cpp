// 1of-Structures.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct Payment//My first of Structures
{
	string payment="Btc";

};

struct address
{
	string Address;
	string phone;
	Payment Thepayment;

};

struct StAllData
{
	string name;
	string Age;
	string City;
	string Country;
	float Monthly_Salary;
	int Yearly_Salary;
	string Gender;
	bool Marred;

	address owner;
	

};

int main()
{

	StAllData user1;

	user1.name = "zeyad";
	user1.Age = "21";
	user1.City = "Mnsala";
	user1.Country = "EG";
	user1.Gender = "M";
	user1.Marred = 4;
	user1.Monthly_Salary = 2000;
	user1.Yearly_Salary= user1.Monthly_Salary*12;
	user1.owner.Address = "alasfra";
	user1.owner.phone = "01012613765";
	user1.owner.Thepayment ;


	cout << "Name: " << user1.name << "\nAge: " << user1.Age << "\nCity: " << user1.City << "\nCountry: " << user1.Country << "\nGender: " << user1.Gender << "\nMarred: " << user1.Marred << "\nMonthly_Salary: " << user1.Monthly_Salary << "\nYearly_Salary: " << user1.Yearly_Salary << "\nAddress: " << user1.owner.Address << "\nphone: " << user1.owner.phone<<endl;



}

