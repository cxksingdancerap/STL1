#include<iostream>
using namespace std;
#include<vector>
#include<map>
#include"Worker.h"
void createWorker(vector<Worker>& v) {
	string nameseed = "ABCDEFGHIJ";
	for (int i = 0; i < nameseed.size();i++) {
		string name = "员工";
		name += nameseed[i];
		int salary = rand() % 10001 + 10000;
		v.push_back(Worker(name, salary));
	}
}
void showWorker(vector<Worker>& v) {
	for (vector<Worker>::iterator it = v.begin(); it != v.end(); it++) {
		cout << "员工" << *(it->m_Name) << " 工资:" << *(it->m_Salary) << endl;
	}
}
int main() {
	vector<Worker> v;
	createWorker(v);
	showWorker(v);
	system("pause");
	return 0;
}