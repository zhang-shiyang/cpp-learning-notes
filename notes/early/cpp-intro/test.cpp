//#include<iostream>
//using namespace std;
//void main()
//{
//
//	int a;
//	char b;
//	char c[4];
//	double d;
//	cin >> a >> b >> c >> d;
//	cout << "a=" << a << endl;
//	cout << "b=" << b << endl;
//	cout << "c=" << c << endl;
//	#cout << "d=" << d << endl;
//}
//#include<iostream>
//#include<iomanip>
//int main()
//{
//	int rows = 4;
//	int maxStars = 7;
//	for (int i = 1; i <=rows; i++)
//	{
//		int stars = 2 * i - 1;
//		int spaces = maxStars - stars;
//		for (int j = 0; j < spaces / 2; j++)
//		{
//			std::cout << "";
//		}
//		for (int j = 0; j <stars; j++)
//		{
//			std::cout << "*";
//		}
//		for (int j = 0; j < spaces / 2; j++)
//		{
//			std::cout << "";
//		}
//		std::cout << std::endl;
//	}
//	return 0;
//}
//#include<iostream>
//#include<iomanip>
//using namespace std;
//int main()
//{
//	const int js = 100, fjs = 80, jshi = 60, zj = 40;
//	string name;
//	string stitle;
//	int ititle;
//	int hour;
//	int wage = 0;
//	cin >> name >> ititle >> hour;
//	cout << setw(12) << left << "Name" << setw(12) << "Title" << setw(12) << "Hour"
//		<< "Wage" << endl;
//	if (ititle == 1)
//	{
//		cout << setw(12) << left << name << setw(12) << "Professor" << setw(12) << hour
//			<< js * hour <<endl;
//	}
//	else if (ititle == 2)
//	{
//		cout << setw(12) << left << name << setw(12) << "AProfessor" << setw(12) << hour
//			<< fjs * hour << endl;
//	}
//	else if (ititle == 3) 
//	{
//		cout << setw(12) << left << name << setw(12) << "Lecturer" << setw(12) << hour
//			<< jshi * hour << endl;
//	}
//	else
//	{
//		cout << setw(12) << left << name << setw(12) << "Assistant" << setw(12) << hour
//			<< zj * hour << endl;
//	}
//	return 0;
//}

//#include<iostream>
//#include<iomanip>
//using namespace std;
//
//int main()
//{
//    const int js = 100, fjs = 80, jshi = 60, zj = 40;
//    string name;
//    string stitle;
//    int ititle;
//    int hour;
//    int wage = 0;
//    cin >> name >> ititle >> hour;
//    cout << setw(12) << left << "Name" << setw(12) << "Title" << setw(12) << "Hour"
//        << "Wage" << endl;
//    switch (ititle)
//    {
//    case 1:cout << setw(12) << left << name << setw(12) << "Professor" << setw(12) << hour
//        << js * hour << endl; break;
//    case 2:cout << setw(12) << left << name << setw(12) << "AProfessor" << setw(12) << hour
//        << fjs * hour << endl; break;
//    case 3:cout << setw(12) << left << name << setw(12) << "Lecturer" << setw(12) << hour
//        << jshi * hour << endl; break;
//    case 4:cout << setw(12) << left << name << setw(12) << "Assistant" << setw(12) << hour
//        << zj * hour << endl; break;
//        return 0;
//    }
//}

//#include <iostream>
//#include<iomanip>
//#include<cstdio>
//#include<string>
//using namespace std;
//
//int main()
//{
//	string a, b;
//	double c, d;
//	cin >> a >> b;
//	cin >> c;
//	if (b == "教授")
//		d = 100 * c;
//	if (b == "副教授")
//		d = 80 * c;
//	if (b == "讲师")
//		d = 60 * c;
//	if (b == "助教")
//		d = 40 * c;
//	cout << d;
//	return 0;
//}

#include<iostream>
using namespace std;
void main() {
	char name[20];
	int t, e, s;
	cin >> name >> e >> t;
	switch (e)
	{
	case 1: s = 100 * t; break;
	case 2: s = 80 * t; break;
	case 3: s = 60 * t; break;
	case 4: s = 40 * t; break;
	default:cout << "输入错误，没有找到职称" << endl;
	}
	cout << "Name  " << name << endl << "Title  " << e << endl << "Salary  " << s << endl;
	cout << "1对应教授，2对应副教授，3对应讲师，4对应助教" << endl;
}
