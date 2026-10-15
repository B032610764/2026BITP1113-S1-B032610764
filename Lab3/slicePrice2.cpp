#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string cakeType;	//define variable
	int length, width, panArea, bigSlice;	//deine variables	
	double smallSlice, bigPrice;	//define variables
	cout << "Enter cake type: ";
	getline (cin, cakeType);
	cout << "Enter length of pan: ";
	cin >> length;
	cout << "Enter width of pan: ";
	cin >> width;

	panArea = length * width; //compute pan area
	bigSlice = panArea / 4; //compute number of big slices
	smallSlice = panArea * 0.5; //compute price of small slices
	bigPrice = bigSlice * 0.9; //compute price for big slices
	
	cout << "\n--------------------------------------------------------" << endl;
	cout << "\t\tSummary\n\tCake Type: " << cakeType << endl;
	cout << "\tPan Dimensions: " << length << " X " << width << endl;
	cout << "----------------------------------------------------------" << endl;
	cout << setw(12) << "Type" << setw(20) << "Number of Slices" << setw(10)<< "Price" << endl;
	cout << "----------------------------------------------------------" << endl;
	cout << setw(12) << left << "Small Slice";
	cout << setw(20) << right << panArea;
	cout << setw(10) << "RM " << showpoint << smallSlice << endl;
	cout << setw(12) << left << "Big Slice";
	cout << setw(20) << right << bigSlice;
	cout << setw(10) << "RM " << showpoint << bigPrice << endl;
	return 0;
}