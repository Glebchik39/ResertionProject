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

double Reservoin::Capacity() const
{
	return length * width * depth;
}



double Reservoin::Square() const
{
	return width * length;
}

bool Reservoin::Test(const char* type,const char* type1)
{
	if (strcmp(type,type1) == 0)
	{
		return true;
	}
	else
	{
		cout << "Tip Ne Sovpadenie\n";
		return false;
	}
}



bool Reservoin::TestSquare(Reservoin& b)
{

	if (strcmp(name,b.name) == 0)
	{
		if (b.Square() == Square())
		{
			cout << "Squar ravni";
			return true;
		}
		else {
			cout << "Squar ne ravni";
			return false;
		}
	}	
     return false;
}


void Reservoin::Copy(const Reservoin& b)
{
	name = new char[strlen(b.name) + 1];
	strcpy_s(name, strlen(b.name) + 1, b.name);
	width = b.width;
	length = b.length;
	depth = b.depth;
	cout << "Copy: " << endl;
	cout << b.name << endl;
	cout << b.width << endl;
	cout << b.length << endl;
	cout << b.depth << endl;

}

void Reservoin::Print()
{
	cout << name << endl;
	cout << width << endl;
	cout << length << endl;
	cout << depth << endl;
	cout << "square: " << Square() << endl;
}

char* Reservoin::GetName()
{
	return name;
}

double Reservoin::GetWidth()
{
	return width;
}

double Reservoin::GetLenght()
{
	return length;
}

double Reservoin::Getdepht()
{
	return depth;
}

void Reservoin::SetName(char* n)
{
	name = n;
}

void Reservoin::SetWidth(double w)
{
	width = w;
}

void Reservoin::SetLenght(double l)
{
	length = l;
}

void Reservoin::SetDepth(double d)
{
	depth = d;
}










