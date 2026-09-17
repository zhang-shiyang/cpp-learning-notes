#ifndef TEACHER_H
#define TEACHER_H
#include <vector>
#include "Student.h"
class Teacher :public Person
{
public:
	int teacherNo;
	int salary;
	int income;
	string title = "ΩÃ ¶";
	vector<Student> stu;
	Teacher();
	Teacher(const string _name, const string _gender, int _age, int _teacherNo, int _salary);
	friend ostream& operator<<(ostream& out, Teacher tch);
	void inputData();
	void outData();
	virtual int getSalary();
	virtual void setSalary(int _salary);
	virtual int getIncome();
};
#endif TEACHER_H
