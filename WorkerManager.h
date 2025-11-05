#pragma once
#include<iostream>
#include"Worker.h"
#include<vector>
#include<map>
#define CHEHUA 0
#define MEISHU 1 
#define YANFA 2
using namespace std;
class WorkerManager {
public:
	void createWorker(vector<Worker>& v);
	void showWorker(vector<Worker>& v);
	void SetGroup(vector<Worker>& v, multimap<int, Worker>& mWorker);
	void showGroup(multimap<int, Worker>& mWorker);
};