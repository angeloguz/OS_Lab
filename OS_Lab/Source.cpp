#include "Header.h"

int main() {
	int NumJobs;
	cout << "Enter number of jobs:";
	cin >> NumJobs;
	int NumPartitions;
	cout << "Enter number of partitions:";
	cin >> NumPartitions;
	Partition* partitionlist = new Partition[NumPartitions];
	Process Joblist[NumJobs];

	for (int i = 0; i < NumPartitions; i++) {
		cout << "Enter size of partition" << i + 1 << ":";
		cin >> partititionlist[i].size;
		partitionlist[i].id = "P" + to_string(i + 1);
	}
	for (int i = 0; i < NumJobs; i++) {
		int mem;
		cout << "Enter memory required for process" << i + 1 << ";";
		cin >> mem;
		Numjobs[i].setData("J" + to_string(i + 1), mem);
	}

}