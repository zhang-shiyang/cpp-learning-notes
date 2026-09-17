#ifndef PRESIDENT_H
#define PRESIDENT_H
#include "Teacher.h"
class President :public Teacher
{
public:
	President(const string _name, const string _gender, int _age, int _teacherNo, int _salary);
	string title = "Ôº³¤";
	vector<Student> stu;
	void inputData();
	void outData();
	void setSalary(int _salary);
	int getSalary();
	int getIncome();
	friend ostream& operator<<(ostream& out, President pdt);
};
#endif PRESIDENT_H
