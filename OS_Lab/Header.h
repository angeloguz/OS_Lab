#pragma once
#include<iostream>
#include<string>
using namespace std;
class Process {
private:
	string id; //process id
	int memory_req; //space needed for job
	string status;   //status of process "Run" or "Wait"
	string partitionID; //partition assigned to job
public:
	Process(string pid, int mem) {
		id = pid; 
		memory_req = mem;
		status = "Wait";
		partitionID = "";
	}
	void setData(string pid, int mem) {
		id = pid;
		int memory_req = mem;
		status = "Wait";
		partitionID = "";
	}
	string getID()const { return id; }
	int getMem_req() const { return memory_req; }
	string getstatus() const { return status; }
	string getPartition_ID() const { return partitionID;}

	void set_status(string s) {
		status = s;
	}
	void set_partitionID(string s) {
		partitionID = s;
	}
};
class Partition {
private:
	string id; //partition id 
	int size;  // size of partition
	bool isUsed;  //if memoery is used 
	string process_ID; //process assigned 
public:
	Partition() {
		id = "";
		size = 0;
		isUsed = false;
		process_ID = "";
	}
	string getID()const { return id; }
	int getSize() const { return size; }
	bool getisUsed() const { return isUsed; }
	string getPID() const { return process_ID;}
	void assignProcess(string pid) {
		isUsed = true;
		process_ID = pid;
	}
};