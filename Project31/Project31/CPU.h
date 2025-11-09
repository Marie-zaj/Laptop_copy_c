#pragma once
#include <iostream>
#include <string>
using namespace std;
class CPU
{
	string model;
	int* cores;
public:
	CPU(const string& model, int coresCount);
	CPU(const CPU& other);
	~CPU();

	string GetModel() const;
	int GetCores() const;

	void SetModel(const string& model);
	void SetCores(int coresCount);
};

