#pragma once

class Reservoin
{
	char* name;
	double width;
	double length;
	double depth;
public:
	Reservoin();
	Reservoin(char* n, double w, double l, double d);
	/*double Capacity() const;*/
	double Square()const;
	bool Test(const char* type,const char* type1);
	//bool TesSquare(Reservoin& b);
	/*void Copy(const Reservoin& b);*/


	void Print();

	/*char GetName();*/
	/*double GetWidth();*/
	/*double GetLenght();*/
	/*double Getdepht();*/


	/*void SetName(char* n);*/
	//void SetWidth(double w);
	//void SetLenght(double l);
	//void SetDepth(double d);
};


