#include <iostream>
using namespace std;

int main()
{
	int n {0};
	cout << "Enter number of rows: ";
	cin >> n;

	for (int i = 0; i < n; i++)
	{
		for (int j=i; j < n; j++)
		{
			cout << "*";
		}
		cout << '\n';
	}
	return 0;
}
