// Marks to grade: A from 85, B from 70, C from 50, otherwise F, using if / else if.
#include <iostream>
using namespace std;

int main()
{
	int g;
	cout << "Input the Marks: ";
	cin >> g;

	if (g >= 85)
	{
		cout << "Grade: A\n";
	}
	else if (g >= 70)
	{
		cout << "Grade: B\n";
	}
	else if (g >= 50)
	{
		cout << "Grade: C\n";
	}
	else
	{
		cout << "Grade: F\n";
	}
	return 0;
}
