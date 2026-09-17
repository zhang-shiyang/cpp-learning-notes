#include "Teacher.h"
using namespace std;
Teacher::Teacher()
{

}
Teacher::Teacher(const string _name, const string _gender, int _age, int _teacherNo, int _salary)
{
	teacherNo = _teacherNo;
	name = _name;
	gender = _gender;
	age = _age;
	salary = _salary;
}
void Teacher::inputData()
{
	cout << "请输入姓名:" << endl;
	cin >> name;
	cout << "请输入性别:" << endl;
	cin >> gender;
	cout << "请输入年龄:" << endl;
	cin >> age;
	cout << "请输入教师编号:" << endl;
	cin >> teacherNo;
	cout << "请输入基本工资:" << endl;
	cin >> salary;
}
void Teacher::outData()
{
	cout << "姓名:" << name << " " << "性别:" << gender << " " << "职称:" << title << " " << "年龄:" << age << " ""基本工资:" << salary << endl;
	if (this->stu.size() != 0)
	{
		cout << "学生:";
		for (int i = 0; i < this->stu.size(); i++)
		{
			cout << i + 1 << "." << this->stu[i].name << " ";
		}
	}
}
void Teacher::setSalary(int _salary)
{
	this->salary = _salary;
}
int Teacher::getSalary()
{
	return this->salary;
}
int Teacher::getIncome()
{
	return this->income;
}
ostream& operator<<(ostream& out, Teacher tch)
{
	cout << "姓名:" << tch.name << " " << "性别:" << tch.gender << " " << "职称:" << tch.title << " " << "年龄:" << tch.age << " ""基本工资:" << tch.salary << endl;
	if (tch.stu.size() != 0)
	{
		cout << "学生:";
		for (int i = 0; i < tch.stu.size(); i++)
		{
			cout << i + 1 << "." << tch.stu[i].name << " ";
		}
	}
	return out;
}
