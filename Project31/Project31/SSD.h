#pragma once
#include <iostream>
using namespace std;
class SSD
{
	int* capacity;
public:
	SSD(int cap=0);
	SSD(const SSD& other);
	~SSD();

	int GetCapacity() const;
	void SetCapacity(int cap);
};

