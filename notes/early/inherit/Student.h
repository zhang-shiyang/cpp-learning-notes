#ifndef STUDENT_H
#define STUDENT_H
#include "Person.h"
#include <string>
#include <iostream>
using namespace std;
class Teacher;
class Student :public Person
{
public:
	string stuNo;
	string classNo;
	float chineseScore;
	float englishScore;
	float mathScore;
	Teacher* tutor;
	int teacherNo;
	Student operator=(const Student& d);
	friend ostream& operator<<(ostream& out, Student stu);
	Student();
	Student(const string _name, const string _gender, const string _stuNo, const string _classNo, int _age, float _chineseScore, float _englishScore, float _mathScore, int _teacherNo);
	void inputData();
	void outData();
};
#endif STUDENT_H
