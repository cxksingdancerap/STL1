#pragma once
#include<iostream>
using namespace std;
class Worker {
public:
	Worker(string name, int salary);
	Worker(const Worker& other);
	Worker& operator=(const Worker& other);
	string* m_Name;
	int* m_Salary;
	~Worker();
};