#include "Student.h"
#include "Person.h"
#include "Teacher.h"
#include "President.h"
#include "Dean.h"
#include <conio.h>
#include <algorithm>
#include <cstdlib>
using namespace std;
ostream& operator<<(ostream& out, Student stu)
{
	cout << "姓名:" << stu.name << " " << "性别:" << stu.gender << " " << "年龄:" << stu.age << " " << "班级:" << stu.classNo << " " << "学号:" << stu.stuNo << endl;
	cout << "语文成绩:" << stu.chineseScore << " " << "数学成绩:" << stu.mathScore << " " << "英语成绩:" << stu.englishScore << " 老师:" << stu.tutor->name << endl;
	return out;
}
void outData(Person& a)
{
	a.outData();
}
void Student::outData()
{
	cout << "姓名:" << name << " " << "性别:" << gender << " " << "年龄:" << age << "班级:" << classNo << " " << "学号:" << stuNo << endl;
	cout << "语文成绩:" << chineseScore << " " << "数学成绩:" << mathScore << " " << "英语成绩:" << englishScore << " 老师:" << this->tutor->name << endl;
}
Student crateStudent()
{
	Student* ns = new Student;
	ns->inputData();
	return *ns;
}
Teacher crateTeacher()
{
	Teacher* tc = new Teacher;
	tc->inputData();
	return *tc;
}
Student Student::operator=(const Student& d)
{
	Student s;
	s.name = d.name;
	s.gender = d.gender;
	s.age = d.age;
	s.chineseScore = d.chineseScore;
	s.englishScore = d.englishScore;
	s.mathScore = d.mathScore;
	s.teacherNo = d.teacherNo;
	s.tutor = d.tutor;
	s.stuNo = d.stuNo;
	s.classNo = d.classNo;
	return s;
}
void showMain()
{
	cout << "******************************" << endl;
	cout << "1.查看学生           2.查看老师" << endl;
	cout << "3.退出" << endl;
	cout << "******************************" << endl;
}
vector<Student> stu;
vector<Teacher> tch;
vector<President> pdt;
vector<Dean> dea;
void showStudent()
{
	for (int i = 0; i < stu.size(); i++)
	{
		cout << i + 1 << ".";
		outData(stu[i]);
		cout << endl;
	}
	cout << "**********************" << endl;
	cout << "1.增加学生   2.删除学生" << endl;
	cout << "3.修改学生   4.返回" << endl;
}
void plusStudent()
{
	stu.push_back(crateStudent());
	for (int i = 0; i < tch.size(); i++)
	{
		if (stu.back().teacherNo == tch[i].teacherNo)
		{
			stu.back().tutor = &tch[i];
			tch[i].stu.push_back(stu.back());
		}
	}
}
void deleteStudent()
{
	int n;
	cout << "请输入你要删除学生的编号:";
	cin >> n;
	auto it = stu.begin() + n - 1;
	stu.erase(it);
	cout << "删除成功!" << endl;
}
void setStudent()
{
	cout << "请输入你要修改的学生编号:";
	int n;
	cin >> n;
	cout << "请输入你要修改的内容:" << endl;
	cout << "1.姓名 2.性别 3.年龄 4.学号 5.班级 6.导师 7.语文成绩 8.数学成绩 9.英语成绩" << endl;
	switch (_getch())
	{
	case '1':
	{
		cout << "请输入姓名:" << endl;
		string _name;
		cin >> _name;
		stu[n - 1].name = _name;
		break;
	}
	case '2':
	{
		cout << "请输入性别:" << endl;
		string _gender;
		cin >> _gender;
		stu[n - 1].gender = _gender;
		break;
	}
	case '3':
	{
		cout << "请输入年龄:" << endl;
		int _age;
		cin >> _age;
		stu[n - 1].age = _age;
		break;
	}
	case '4':
	{
		cout << "请输入学号:" << endl;
		string _stuNo;
		cin >> _stuNo;
		stu[n - 1].stuNo = _stuNo;
		break;
	}
	case '5':
	{
		cout << "请输入班级:" << endl;
		string _classNo;
		cin >> _classNo;
		stu[n - 1].classNo = _classNo;
		break;
	}
	case '6':
	{
		for (int i = 0; i < stu[n - 1].tutor->stu.size(); i++)
		{
			if (stu[n - 1].name == stu[n - 1].tutor->stu[i].name)
			{
				auto it = stu[n - 1].tutor->stu.begin() + i;
				stu[n - 1].tutor->stu.erase(it);
			}
		}
		cout << "请输入教师编号:" << endl;
		for (int i = 0; i < tch.size(); i++)
		{
			cout << tch[i].teacherNo << " ";
		}
		int _teacherNo;
		cin >> _teacherNo;
		stu[n - 1].teacherNo = _teacherNo;
		for (int i = 0; i < tch.size(); i++)
		{
			if (stu[n - 1].teacherNo == tch[i].teacherNo)
			{
				stu[n - 1].tutor = &tch[i];
				tch[i].stu.push_back(stu[n - 1]);
			}
		}
		break;
	}
	case '7':
	{
		cout << "请输入语文成绩:";
		int _chineseScore;
		cin >> _chineseScore;
		stu[n - 1].chineseScore = _chineseScore;
		break;
	}
	case '8':
	{
		cout << "请输入数学成绩:";
		int _mathScore;
		cin >> _mathScore;
		stu[n - 1].mathScore = _mathScore;
		break;
	}
	case '9':
	{
		cout << "请输入英语成绩:";
		int _englishScore;
		cin >> _englishScore;
		stu[n - 1].englishScore = _englishScore;
		break;
	}
	cout << "修改成功";
	}
}
void showTeacher()
{
	for (int i = 0; i < tch.size(); i++)
	{
		cout << i + 1 << ".";
		outData(tch[i]);
		cout << endl;
		cout << endl;
	}
	cout << "**********************" << endl;
	cout << "1.增加老师   2.删除老师" << endl;
	cout << "3.修改老师   4.返回" << endl;
}
void Band()
{
	for (int i = 0; i < stu.size(); i++)
	{
		for (int j = 0; j < tch.size(); j++)
		{
			if (stu[i].teacherNo == tch[j].teacherNo)
			{
				stu[i].tutor = &tch[j];
				tch[j].stu.push_back(stu[i]);
			}
		}
	}
}
void plusTeacher()
{
	tch.push_back(crateTeacher());
	cout << "添加成功!" << endl;
}
void deleteTeacher()
{
	cout << "请输入你要删除的教师编号:" << endl;
	int n;
	cin >> n;
	for (int i = 0; i < stu.size(); i++)
	{
		if (stu[i].teacherNo == tch[n - 1].teacherNo)
		{
			stu[i].tutor = nullptr;
		}
	}
	tch.erase(tch.begin() + n - 1);
	cout << "删除成功!";
}
void setTeacher()
{
	cout << "请输入你要修改的教师编号:";
	int n;
	cin >> n;
	cout << "请输入你要修改的内容:" << endl;
	cout << "1.姓名 2.性别 3.年龄" << endl;
	switch (_getch())
	{
	case '1':
	{
		cout << "请输入姓名:" << endl;
		string _name;
		cin >> _name;
		stu[n - 1].name = _name;
		break;
	}
	case '2':
	{
		cout << "请输入性别:" << endl;
		string _gender;
		cin >> _gender;
		stu[n - 1].gender = _gender;
		break;
	}
	case '3':
	{
		cout << "请输入年龄:" << endl;
		int _age;
		cin >> _age;
		stu[n - 1].age = _age;
		break;
	}
	}
	cout << "修改成功!";
}
void load()
{
	Student s1("龚灿", "男", "2023211269", "03012302", 20, 100, 200, 300, 1);
	Student s2("梅文卓", "男", "2023211271", "03012302", 20, 100, 200, 300, 2);
	Student s3("张世洋", "男", "2023211270", "03012302", 20, 200, 300, 400, 3);
	Student s4("袁文富", "男", "2023211272", "03012302", 20, 200, 300, 400, 4);

	Student s5("周威宇", "男", "2023211268", "03012302", 20, 200, 300, 400, 5);


	Student s6("曹峻瑞", "男", "2023211267", "03012302", 20, 100, 200, 300, 1);
	Teacher t1("王宝琳", "男", 25, 1, 30000);
	Teacher t2("杜教授", "男", 50, 2, 50000);
	Teacher t3("小王琦", "女", 30, 3, 60000);
	Teacher t4("徐岚", "女", 50, 4, 70000);
	Teacher t5("周伟松", "男", 34, 5, 80000);
	President p1("李林", "男", 66, 6, 10000000);
	Dean d1("系主任1", "男", 40, 7, 32145);
	Dean d2("系主任2", "男", 45, 8, 321455);
	pdt.push_back(p1);
	dea.push_back(d1);
	dea.push_back(d2);
	stu.push_back(s1);
	stu.push_back(s2);
	stu.push_back(s3);
	stu.push_back(s4);
	stu.push_back(s5);
	stu.push_back(s6);
	tch.push_back(t1);
	tch.push_back(t2);
	tch.push_back(t3);
	tch.push_back(t4);
	tch.push_back(t5);
}
int main()
{
	load();
	Band();
a: {
	showMain();
	switch (_getch())
	{   //switch
	case '1':
	{   //case 1
		showStudent();
		switch (_getch())
		{   //switch
		case '1':
		{
			plusStudent();
			break;
		}
		case '2':
		{
			deleteStudent();
			break;
		}
		case '3':
		{
			setStudent();
			break;
		}
		case '4':
			goto a;
			break;
		}   //\switch
	}   //\case 1
	case '2':
	{   //case 2
		showTeacher();
		switch (_getch())
		{
		case '1':
		{
			plusTeacher();
			Band();
			break;
		}
		case '2':
		{
			deleteTeacher();
			break;
		}
		case '3':
		{
			setTeacher();
			break;
		}
		case '4':
		{
			goto a;
			break;
		}
		}
	}   //\case 2
	case '3':
	{
		exit(0);
		break;
	}
	}   //\switch
	}
goto a;
}
