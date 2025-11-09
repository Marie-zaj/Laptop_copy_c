#include "SSD.h"
#include <iostream>
using namespace std;
SSD::SSD(int cap)
{
capacity = new int(cap);
	cout << "SSD created: " << *capacity << " Gb" << endl;
}

SSD::SSD(const SSD& other)
{
	capacity = new int(*other.capacity);
	cout << "SSD copied: " << *capacity << " GB" << endl;
}

SSD::~SSD()
{
	delete capacity;
	cout << "SSD deleted"<< endl;
}

int SSD::GetCapacity() const
{
	return *capacity;
}

void SSD::SetCapacity(int cap)
{
	*capacity=cap;
}
