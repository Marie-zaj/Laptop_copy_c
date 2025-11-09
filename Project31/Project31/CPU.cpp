#include "CPU.h"

CPU::CPU(const string& model, int coresCount) : model(model)
{
	cores = new int(coresCount);
	cout << "Processor created: " << model << endl;
}

CPU::CPU(const CPU& other) : model(other.model)
{
	cores = new int(*other.cores);
	cout << "Processor copied: " << model << endl;
}

CPU::~CPU()
{
	delete cores;
	cout << "Processor deleted"<< endl;
};

 string CPU::GetModel() const {
	return model;
}

int CPU::GetCores() const
{
	return *cores;
}

void CPU::SetModel(const string& model) {
	this->model = model;
}

void CPU::SetCores(int coresCount)
{
	*cores=coresCount;
}