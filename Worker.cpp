#include"Worker.h"
Worker::Worker(string name, int salary) {
	m_Name = new string(name);
	m_Salary = new int(salary);
}
Worker::Worker(const Worker& other) {
	m_Name = new string(*(other.m_Name));
	m_Salary = new int(*(other.m_Salary));
}
Worker& Worker::operator=(const Worker& other) {
	if (!this) {
		delete m_Name;
		delete m_Salary;
	}
	this->m_Name = new string(*(other.m_Name));
	this->m_Salary = new int(*(other.m_Salary));
	return *this;
}
Worker::~Worker() {
	if (m_Name != nullptr) {
		delete m_Name;
		m_Name = nullptr;
	}
	if (m_Salary != nullptr) {
		delete m_Salary;
		m_Salary = nullptr;
	}
}