#include <iostream>
using namespace std;

int main()
{
	int n;
	cout << "Enter the Number: ";
	cin >> n;

	if (n == 0)
	{
		cout << "Zero\n";
	}
	else if (n > 0)
	{
		cout << "Positive\n";
	}
	else
	{
		cout << "Negative\n";
	}
	return 0;
}
