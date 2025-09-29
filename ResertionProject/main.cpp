#include <iostream>
#include"Reservoin.h"
using namespace std;

int main()
{
	Reservoin obj;
	obj.Print();
	obj.Square();
	Reservoin obj1;
	obj1.Print();
	obj1.Copy(obj);
	obj1.Square();
	obj1.TestSquare(obj);
	obj1.Test(obj.GetName(),obj1.GetName());
}