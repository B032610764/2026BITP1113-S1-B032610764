#include <iostream>
using namespace std;

int main()
{
	double length;

	cout << "Enter the rejected length (cm) : ";
	cin >> length;
	switch (length > 0)
	{
	case true:
		if (length <= 30)
			cout << "Type 1\n" << "Approved to export.\n";

		else if (length > 30 && length <= 50)
				cout << "Type 2\n" << "Repair material.\n";
			else if (length > 50 && length <= 70)
				cout << "Type 3\n" << "Open selling \n";
			else
				cout << "Type 4\n" << "Recycle to community.\n";
			break;

		case false:
			cout << "Invalid length.\n";

	}



	return 0;
}
