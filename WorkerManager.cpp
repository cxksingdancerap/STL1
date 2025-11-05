#include"WorkerManager.h"
void WorkerManager::createWorker(vector<Worker>& v) {
	string nameseed = "ABCDEFGHIJ";
	for (int i = 0; i < nameseed.size(); i++) {
		string name = "员工";
		name += nameseed[i];
		int salary = rand() % 10001 + 10000;
		v.push_back(Worker(name, salary));
	}
}
void WorkerManager::showWorker(vector<Worker>& v) {
	for (vector<Worker>::iterator it = v.begin(); it != v.end(); it++) {
		cout << "员工" << *(it->m_Name) << " 工资:" << *(it->m_Salary) << endl;
	}
}
void WorkerManager::SetGroup(vector<Worker>& v, multimap<int, Worker>& mWorker) {
	for (vector<Worker>::iterator it = v.begin(); it != v.end(); it++) {
		int deptid = rand() % 3;
		mWorker.insert(make_pair(deptid, *it));
	}
}
void WorkerManager::showGroup(multimap<int, Worker>& mWorker) {
	cout << "策划部门:" << endl;
	multimap<int, Worker>::iterator pos = mWorker.find(CHEHUA);
	int count = mWorker.count(CHEHUA);
	int index = 0;
	for (; pos != mWorker.end() && index < count; pos++, index++) {
		cout << "姓名:" << *(pos->second.m_Name) << " 工资:" << *(pos->second.m_Salary) << endl;
	}
	cout << "-------------------------" << endl;
	cout << "美术部门:" << endl;
	pos = mWorker.find(MEISHU);
	count = mWorker.count(MEISHU);
	index = 0;
	for (; pos != mWorker.end() && index < count; pos++, index++) {
		cout << "姓名:" << *(pos->second.m_Name) << " 工资:" << *(pos->second.m_Salary) << endl;
	}
	cout << "-------------------------" << endl;
	cout << "研发部门:" << endl;
	pos = mWorker.find(YANFA);
	count = mWorker.count(YANFA);
	index = 0;
	for (; pos != mWorker.end() && index < count; pos++, index++) {
		cout << "姓名:" << *(pos->second.m_Name) << " 工资:" << *(pos->second.m_Salary) << endl;
	}
}