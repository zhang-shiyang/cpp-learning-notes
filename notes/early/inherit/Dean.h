#ifndef DEAN_H
#define DEAN_H
#include <vector>
#include "Teacher.h"
class Dean :public Teacher
{
public:
	int teacherNo;
	int salary;
	int income;
	string title = "Ôº³¤";
	vector<Student> stu;
	Dean();
	Dean(const string _name, const string _gender, int _age, int _DeanNo, int _salary);
	friend ostream& operator<<(ostream& out, Dean dea);
	void inputData();
	void outData();
	virtual int getSalary();
	virtual void setSalary(int _salary);
	virtual int getIncome();
};
#endif DEAN_H
