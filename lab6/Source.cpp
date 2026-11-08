#include <iostream>
using namespace std;

int getMark(), avgScore(int m1, int m2, int m3, int m4, int m5);
char gradeScore(int averageScore);
void displayResults(int average, char grade);

int main()
{
	int mark1, mark2, mark3, mark4, mark5, average;
	char grade;

	cout << "Find Average for 5 Scores" << endl;
	cout << "--------------------------------\n";
	cout << "--------------------------------\n";

	mark1 = getMark();
	mark2 = getMark();
	mark3 = getMark();
	mark4 = getMark();
	mark5 = getMark();

	average = avgScore(mark1, mark2, mark3, mark4, mark5);
	grade = gradeScore(average);

	displayResults(average, grade);
	cout << "--------------------------------\n";
	cout << "--------------------------------\n";

	return 0;
}

int getMark()
{
	int score;
	while (true)
	{
		cout << "Enter score: ";
		cin >> score;

		if (score >= 0 && score <= 100)
			return score;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
		}
	}
}

int avgScore(int m1, int m2, int m3, int m4, int m5)
{
	int avg = (m1 + m2 + m3 + m4 + m5) / 5;
	return avg;
}

char gradeScore(int averageScore)
{
	char grade = 'F';
	if (averageScore >= 80 && averageScore <= 100)
		grade = 'A';
	else if (averageScore >= 65)
		grade = 'B';
	else if (averageScore >= 50)
		grade = 'C';
	else if (averageScore >= 40)
		grade = 'D';
	else
		grade = 'F';

	return grade;
}

void displayResults(int average, char grade)
{
	cout << "The average score is " << average << endl;
	cout << "The average grade is " << grade << endl;
}
