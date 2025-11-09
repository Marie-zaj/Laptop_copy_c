#include "RAM.h"
#include <iostream>
using namespace std;
RAM::RAM(int sizeValue)
{
	size = new int(sizeValue);
	cout << "RAM created: " << *size << " Gb" << endl;
}

RAM::RAM(const RAM& other)
{
	size = new int(*other.size);
	cout<< "RAM copied: " << *size << " GB" << endl;
}

RAM::~RAM()
{
	delete size;
	cout << "RAM deleted" << endl;
}

int RAM::GetSize() const
{
	return *size;
}

void RAM::SetSize(int sizeValue)
{
	*size = sizeValue;
}