#pragma once
#include<iostream>
#include<string>
using namespace std;
class Validation
{
public:
	static bool validateName( string name ) {
		if (!(name.size() >= 3 && name.size() <= 20)) {
			cout << "min size 3 and max size 20." << endl;
			return false;
		}
		for (int i = 0; i < name.size(); i++) {
			if (!isalpha(name[i])) {
				cout << "the name must be alphabetic chars." << endl;
				return false;
			}
		}
		return true;
	}

	static bool validatePass(string pass) {
		if (!(pass.size() >= 8 && pass.size() <= 20)) {
			cout << "Password must be with min size 8 and max size 20" <<endl;
			return false;
		}
		for (int i = 0; i < pass.size(); i++) {
			if (pass[i] == ' ') {
				cout << "Password must be without spaces" << endl;
				return false;
			}
		}
		return true;
	}

	static bool validateBalance(double balance) {
		return balance >= 1500;
	}

	static bool validateSalary(double salary) {
		return salary >= 5000;
	}
};

