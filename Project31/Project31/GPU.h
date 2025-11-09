#pragma once
#include <string>
using namespace std;
class GPU
{
	string brand;
	int* vram;
public:
	GPU(const string& brand = "Unknown", int vramValue=0);
	GPU(const GPU& other);
	~GPU();

	const string& GetBrand() const;
	int GetVram() const;

	void SetBrand(const string& brand);
	void SetVram(int vramValue);
};

