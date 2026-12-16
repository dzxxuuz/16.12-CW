#include <iostream>
#include "BinTree.h"
#include "Train.h"
#include <set>
#include <algorithm>
using namespace std;
int main()
{
    //BinTree<int>nums;

//	nums.insert(812);
//	nums.insert(34);
//	nums.insert(22);
//	nums.insert(75);
//	nums.insert(1000);
//	nums.insert(990);
//	nums.insert(1050);
//	nums.insert(-34);
//	nums.insert(100);
//	nums.insert(5);
//	cout << endl; 
//
//	auto find = nums.search(990);
//	if (find == nullptr) cout << "Not found" << endl;
//	else
//		find->showNode();
//	
//	cout << "==============================" << endl;
//	nums.showTree();

    set<Train> trains;
	trains.insert(Train("A123", Time(10, 30, 0), "Kyiv"));
	trains.insert(Train("A542", Time(5, 20, 0), "Odesa"));
	trains.insert(Train("A521", Time(4, 21, 0), "Sumy"));
	trains.insert(Train("A323", Time(10, 30, 0), "Lviv"));
	trains.insert(Train("A645", Time(10, 12, 0), "Kharkiv"));

	/*for (auto item : trains) {
		item.showTrain();
	}*/

	for (auto p = trains.begin(); p != trains.end(); ++p) {
		p->showTrain();
	}

	cout << "==============================" << endl;
	string numberToSearch;
	cout << "Enter train number to search: \n";

	cin >> numberToSearch;

	auto it = std::find_if(trains.begin(), trains.end(), [numberToSearch](const Train& train) { 
		return train == numberToSearch;
	});
	if (it == trains.end()) {
		cout << "Train not found." << endl;
	}
	else {
		cout << "Canceled: " << it->getNumber() << endl;
		trains.erase(it);
	}

	cout << "==============================" << endl;

	for (auto p = trains.begin(); p != trains.end(); ++p) {
		p->showTrain();
	}
	return 0;
	}

