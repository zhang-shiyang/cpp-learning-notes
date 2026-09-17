#include "President.h"
President::President(const string _name, const string _gender, int _age, int _teacherNo, int _salary)
{
	teacherNo = _teacherNo;
	name = _name;
	gender = _gender;
	age = _age;
	salary = _salary;
}
void President::inputData()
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
void President::outData()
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
void President::setSalary(int _salary)
{
	this->salary = _salary;
}
int President::getSalary()
{
	return this->salary;
}
int President::getIncome()
{
	return this->income;
}
ostream& operator<<(ostream& out, President pdt)
{
	cout << "姓名:" << pdt.name << " " << "性别:" << pdt.gender << " " << "职称:" << pdt.title << " " << "年龄:" << pdt.age << " ""基本工资:" << pdt.salary << endl;
	if (pdt.stu.size() != 0)
	{
		cout << "学生:";
		for (int i = 0; i < pdt.stu.size(); i++)
		{
			cout << i + 1 << "." << pdt.stu[i].name << " ";
		}
	}
	return out;
}
