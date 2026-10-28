#include <iostream>
#include <string>
using namespace std;

int main()
{
	char letter;
	int row, column;

	while (true)
	{
		cout << "Enter your favourite letter: ";
		cin >> letter;
		cout << "Enter the row number(0 to exit) : ";
		cin >> row;

		if (row == 0)
		{
			cout << "Program terminated.";
			break;		//program exit
		}

		do
		{
			cout << "Enter the column number (column >= row); ";
			cin >> column;
		} while (column < row);		//true if less than row, repeat loop.

		for (int rowNum = 0; rowNum < row; rowNum++)
		{
			int columnNum = column - rowNum;	//column number decrease by 1 each row
			string output(columnNum, letter);
			cout << output << endl;
		}
		cout << endl;
	}

	
	return 0;
}