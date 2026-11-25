#include <iostream>
using namespace std;

void getInput(int&, int&, int&);
int getNumYear();
void doCalculation(int, int, int, double&, double&, int&);

int main()
{
	int population, birthCount, deathCount, year, newPopulation;
	double birthRate, deathRate;

	getInput(population, birthCount, deathCount);
	year = getNumYear();

	for (int i = 1; i <= year; i++)
	{
		doCalculation(population, birthCount, deathCount, birthRate, deathRate, newPopulation);
		cout << "Projected population for Year " << i << " is " << newPopulation << endl;
		population = newPopulation;
	}

	return 0;
}

void getInput(int& validPopulation, int& birthCount, int& deathCount)
{
	int population;
	do
	{
		cout << "Enter size of a population (Minimum 2): ";
		cin >> population;

		if (population >= 2)
			validPopulation = population;
		else
			cout << "Invalid Population.\n";

	} while (population < 2);

	cout << "Enter approximate number of births (Annually): ";
	cin >> birthCount;
	cout << "Enter approximate number of deaths (Annually): ";
	cin >> deathCount;
}

int getNumYear()
{
	int year;
	do
	{
		cout << "Enter number of projected years (Minimum 1) : ";
		cin >> year;

		if (year < 1)
			cout << "Invalid Year.\n";

	} while (year < 1);

	return year;
}

void doCalculation(int population, int birth, int death, double& birthRate, double& deathRate, int& newPop)
{
	birthRate = static_cast<double>(birth) / population;
	deathRate = static_cast<double>(death) / population;

	newPop = static_cast<int>(population * (1 + birthRate ) * (1 - deathRate));
}
