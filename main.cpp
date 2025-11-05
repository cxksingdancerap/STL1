#include<iostream>
using namespace std;
#include<vector>
#include<map>
#include"Worker.h"
#include<ctime>
#include"WorkerManager.h"
int main() {
	srand((unsigned int)time(NULL));
	vector<Worker> v;
	multimap<int, Worker> mWorker;
	WorkerManager wm;
	wm.createWorker(v);
	wm.SetGroup(v, mWorker);
	wm.showGroup(mWorker);
	system("pause");
	return 0;
}