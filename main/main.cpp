#include <iostream>
#include "BinTree.h"
using namespace std;
int main()
{
    BinTree<int>nums;

	nums.insert(812);
	nums.insert(34);
	nums.insert(22);
	nums.insert(75);
	nums.insert(1000);
	nums.insert(990);
	nums.insert(1050);
	nums.insert(-34);
	nums.insert(100);
	nums.insert(5);
	cout << endl; 

	auto find = nums.search(990);
	if (find == nullptr) cout << "Not found" << endl;
	else
		find->showNode();
	
	cout << "==============================" << endl;
	nums.showTree();
}
