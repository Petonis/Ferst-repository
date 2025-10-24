#include <iostream>
#include <string>

using namespace std;

class Student
{
public:
	Student(string Name, int Age, int Year, int Skill_programming) : Name(Name), Age(Age), Year(Year), Skill_programming(Skill_programming) {};
	int up_skill(int up) { Skill_programming += up; return Skill_programming;}
	int Skill() { return Skill_programming; };
private:
	string Name;
	int Age;
	int Year;
	int Skill_programming;
};

int main()
{

	Student Petr{"Petr", 20, 3, 0};

	Petr.up_skill(1);

	cout <<"Petr has got programming skill : " << Petr.Skill();

	return 0;
}
