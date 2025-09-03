#pragma once
#include "Employee.h"
class Admin : public Employee
{
public:
	Admin() {

	}
	//
	Admin(int id, string name, string pass, double balance) : 
		Employee(id, name, pass, balance) {

	}
};

