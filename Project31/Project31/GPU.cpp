#include "GPU.h"
#include <iostream>
using namespace std;
GPU::GPU(const string& brand, int vramValue) : brand(brand)
{
	vram = new int(vramValue);
	cout << "GPU created: " << brand << endl;
}

GPU::GPU(const GPU& other) : brand(other.brand)
{
	vram = new int(*other.vram);
	cout << "GPU copied: " << brand << endl;
}

GPU::~GPU()
{
	delete vram;
	cout << "GPU deleted" << endl;
}

const string& GPU::GetBrand() const
{
	return brand;
}

int GPU::GetVram() const
{
	return *vram;
}

void GPU::SetBrand(const string& brand)
{
	this->brand = brand;
}

void GPU::SetVram(int vramValue)
{
	*vram = vramValue;
}