#pragma once
#include <iostream>
using namespace std;
class RAM
{
	int* size;
public:
	RAM(int sizeValue=0);
	RAM(const RAM& other);
	~RAM();

	int GetSize() const;
	void SetSize(int sizeValue);
};

