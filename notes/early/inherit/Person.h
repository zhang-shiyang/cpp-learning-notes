#ifndef PERSON_H
#define PERSON_H
#include <string>
using namespace std;
class Person
{
public:
	string name;
	string gender;
	int age;
	virtual void inputData() = 0;
	virtual void outData() = 0;
};
#endif PERSON_H
