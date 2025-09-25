#include "Reservoin.h"
#include <iostream>
using namespace std;

Reservoin::Reservoin()
{
	name = new char[80];
	cout << "Enter a reservoin: bassein or sea, pond: ";
	cin >> name;
	cout << "Enter a width: ";
	cin >> width;
	cout << "Enter a length: ";
	cin >> length;
	cout << "Enter a depth: ";
	cin >> depth;
}


Reservoin::Reservoin(char* n, double w, double l, double d)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name,strlen(n) + 1, n);
	width = w;
	length = l;
	depth = d;
}

//double Reservoin::Capacity() const
//{
//	return width * length * depth;
//}

double Reservoin::Square() const
{
	return width * length * depth;
}

bool Reservoin::Test(const char* type, const char* type1)
{
	if (strcmp(type,type1) == 0)
	{
		cout << "Sovpadenie";
		return true;
	}
	else
	{
		cout << "Ne Sovpadenie";
		return false;
	}
}

void Reservoin::Print()
{
	cout << name << endl;
	cout << "square: " << Square() << endl;
}








