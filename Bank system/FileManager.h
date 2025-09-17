#pragma once
#include "DataSourceInterface.h"
#include "FilesHelper.h"
class FileManager : public DataSourceInterface
{
	void addClient(Client obj) {
		FilesHelper::saveClient(obj);
	}

	void AddEmployee(Employee obj) {
		FilesHelper::saveEmployee(obj);
	}

	void addAdmin(Admin obj) {
		FilesHelper::saveAdmin(obj);
	}

	void getAllClients() {
		FilesHelper::getAllClients();
	}

	void getAllEmployees() {
		FilesHelper::getAllEmployees();
	}

	void getAllAdmins() {
		FilesHelper::getAllAdmins();
	}
	
	void removeAllClients() {
		FilesHelper::clearFile(C_FILE_PATH, CID_FILE_PATH);
	}

	void removeAllEmployees() {
		FilesHelper::clearFile(E_FILE_PATH, EID_FILE_PATH);
	}

	void removeAllAdmins() {
		FilesHelper::clearFile(A_FILE_PATH, EID_FILE_PATH);
	}
};

