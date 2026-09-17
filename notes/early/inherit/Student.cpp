#include "Student.h"
#include "Teacher.h"
Student::Student()
{

}
Student::Student(const string _name, const string _gender, const string _stuNo, const string _classNo, int _age, float _chineseScore, float _englishScore, float _mathScore, int _teacherNo)
{
	name = _name;
	teacherNo = _teacherNo;
	gender = _gender;
	stuNo = _stuNo;
	classNo = _classNo;
	age = _age;
	chineseScore = _chineseScore;
	englishScore = _englishScore;
	mathScore = _mathScore;
}
void Student::inputData()
{
	cout << "请输入姓名:" << endl;
	cin >> name;
	cout << "请输入性别:" << endl;
	cin >> gender;
	cout << "请输入学号:" << endl;
	cin >> stuNo;
	cout << "请输入班级:" << endl;
	cin >> classNo;
	cout << "请输入年龄:" << endl;
	cin >> age;
	cout << "请输入语文，数学，英语成绩:" << endl;
	cin >> chineseScore >> mathScore >> englishScore;
	cout << "请输入教师编号:" << endl;
	cin >> teacherNo;
}
