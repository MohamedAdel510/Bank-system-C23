#pragma once
#include "Person.h"
class Employee : public Person
{
protected:
	double salary;
public:
	Employee() : Person() {
		salary = 0;
	}
	
	Employee(int id, string name, string password, double salary) : Person(id, name, password) {
		setSalary(salary);
	}

	// getters
	double getSalary() {
		return this->salary;
	}

	//setters
	void setSalary(double salary) {
		if (Validation::validateSalary(salary)) { 
			this->salary = salary;
		}
	}

	void display() {
		Person::display();
		cout << "Salary: " << salary << endl;
	}
};

