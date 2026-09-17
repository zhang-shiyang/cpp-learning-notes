#include "Dean.h"
Dean::Dean()
{

}
Dean::Dean(const string _name, const string _gender, int _age, int _teacherNo, int _salary)
{
	teacherNo = _teacherNo;
	name = _name;
	gender = _gender;
	age = _age;
	salary = _salary;
}
void Dean::setSalary(int _salary)
{
	this->salary = _salary;
}
int Dean::getSalary()
{
	return this->salary;
}
int Dean::getIncome()
{
	return this->income;
}
ostream& operator<<(ostream& out, Dean dea)
{
	cout << "姓名:" << dea.name << " " << "性别:" << dea.gender << " " << "职称:" << dea.title << " " << "年龄:" << dea.age << " ""基本工资:" << dea.salary << endl;
	if (dea.stu.size() != 0)
	{
		cout << "学生:";
		for (int i = 0; i < dea.stu.size(); i++)
		{
			cout << i + 1 << "." << dea.stu[i].name << " ";
		}
	}
	return out;
}
void Dean::outData()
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
void Dean::inputData()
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
