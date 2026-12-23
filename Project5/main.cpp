#include <iostream>
#include <Windows.h>

#include <fcntl.h> 
#include <io.h>  
bool Year366(int year)
{
	return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int dayTotal(int year1, int month1, int day1, int year2, int month2, int day2)
{
	int totalday1 =day1;
	int totalday;
	for (int m = 1; m < month1; ++m) {
		if (m == 2) {
			totalday1 += Year366(year1) ? 29 : 28; 
		}
		else if (m == 4 || m == 6 || m == 9 || m == 11) {
			totalday1 += 30; 
		}
		else {
			totalday1 += 31; 
		}
	}
	for (int i = 1; i < year1; ++i) {
		totalday1 += Year366(i) ? 366 : 365; 
	}
	int totalday2 = day2;
	
	for (int m = 1; m < month2; ++m) {
		if (m == 2) {
			totalday2 += Year366(year2) ? 29 : 28; 
		}
		else if (m == 4 || m == 6 || m == 9 || m == 11) {
			totalday2 += 30; 
		}
		else {
			totalday2 += 31; 
		}
	}
	for (int i = 1; i < year2; ++i) {
		totalday2 += Year366(i) ? 366 : 365;
	}
	if(totalday1>totalday2)
	{
		totalday = totalday1 - totalday2;
	}
	else
	{
		totalday = totalday2 - totalday1;
	}
	return totalday;
}
int Summ(const int Arr[], int n)
{
	int total = 0; 
	for (int i = 0; i < n; ++i)total += Arr[i]; 
	return total/n;
}
void Score(int Arr[], int n)
{
	int noll = 0, plus =0, minus =0;

	for (int i = 0; i < n; ++i)
	{
		if (Arr[i] < 0)
		{
			minus++;
		}
		else if (Arr[i] > 0)
		{
			plus++;
		}
		else
		{
			noll++;
		}
	}
	std::cout << plus << "\n" << minus << "\n" << noll;
}







int main() {
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);
	
	int month1, day1, year1;
	int month2, day2, year2;
	std::cout << "Введите год";
	std::cin >> year1;
	std::cout << "Введите месяц";
	std::cin >> month1;
	std::cout << "Введите день";
	std::cin >> day1;
	
	std::cout << "Введите год2";
	std::cin >> year2;
	std::cout << "Введите месяц2";
	std::cin >> month2;
	std::cout << "Введите день2";
	std::cin >> day2;
	int totalday = dayTotal(year1, month1, day1, year2, month2, day2);
	std::cout << totalday;
	const int n = 10;
	int Arr[n]{ 10, 2, 31, 4, -4, 6, -1, 15, 1, 2 };
	std::cout << Summ(Arr, n);
	Score(Arr, n);








return 0;
}
