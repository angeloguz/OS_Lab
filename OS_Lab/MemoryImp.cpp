#include "Header.h"

void first_Fit(Partition partitions[], int nPartitions, Process processes[], int nprocesses) {
	for (int i = 0; i < nprocesses; i++) {
		for (int j = 0; j < nPartitions; j++) {
			if (!partitions[j].getisUsed() && processes[i].getMem_req() <= partitions[j].getSize())//checks if job size is smaller than partition and if its empty 
			{
				//if found, assign process,change status, assign partition
				partitions[j].assignProcess(processes[i].getID());
				processes[i].set_status("Run");
				processes[i].set_partitionID(partitions[j].getID());
				break;
			}
		}
	}
}
void next_Fit(Partition partitions[], int nPartitions, Process processes[], int nprocesses) {
	int last_index = 0;
	for (int i = 0; i < nprocesses; i++) {
		bool allocated = false;
		int start_index = last_index;

		for (int j = 0; j < nPartitions; j++) {
			int index = (last_index + j) % nPartitions;

			if (!partitions[index].getisUsed() && processes[i].getMem_req() <= partitions[index].getSize()) {
				partitions[index].assignProcess(processes[i].getID());
				processes[i].set_status("Run");
				processes[i].set_partitionID(partitions[index].getID());
				last_index = index;
				allocated = true;
				break;
			}
		}
		if (!allocated) {
			processes[i].set_status("Wait");
		}
	}
}