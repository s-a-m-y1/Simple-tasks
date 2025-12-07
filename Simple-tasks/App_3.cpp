#include<iostream>
#include<string>
using namespace std;
struct St_Date
{
	short Day;
	short month;
	short Year;
};

bool  Is_leap_year(short year)
{
	return(year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
short  Number_In_month(short month, short year)
{
	if (month < 1 || month>12)return 0;
	int Arr_days_in_month[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (month == 2) ? (Is_leap_year(year) ? 29 : 28) : Arr_days_in_month[month - 1];
}
short Day_in_weak_(short day, short month, short year)
{
	short a, b, c;
	a = (14 - month) / 12;
	b = year - a;
	c = month + (12 * a) - 2;
	return (day + b + (b / 4) - (b / 100) + (b / 400) + ((31 * c) / 12)) % 7;
}
string Num_of_short_name_day(short day)
{
	string Arr_short_name[7] = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };
	return Arr_short_name[day];
}
bool ChecK_date_is_End_Weak(short day)
{
	
	if ( Num_of_short_name_day(day) =="Friday")
	{
		return true;
	}
	return false;
}
St_Date Git_system_in_date()
{
	St_Date date;

	time_t t = time(0);
	tm New;
	localtime_s(&New, &t);
	date.Year = New.tm_year + 1900;
	date.month = New.tm_mon + 1;
	date.Day = New.tm_mday;
	return date;
}
bool ChecK_end_month_in_year(St_Date date)
{
	return (date.month == 12) ? true : false;
}
bool ChecK_end_Day_in_month(St_Date date)
{
	return(date.Day == Number_In_month(date.month, date.Year)) ? true : false;
}

short day_date(St_Date date)
{
	short days = Day_in_weak_(date.Day, date.month, date.Year);

	return 7 - days;
}
short day_month_date(St_Date date)
{
	short days = Number_In_month(date.month,date.Year);

	return days = days - date.Day;
}
 
short day_End_Year_date(St_Date date)
{

	short total_days=0;
	total_days += Number_In_month(date.month, date.Year) - date.Day + 1;
	//for (short i = date.month+1; i <= 12; i++)
	//{
	//	total_days +=  Number_In_month(i, date.Year);
	//}
	return total_days;
}

int main()
{
	St_Date date = Git_system_in_date();
	short day = Day_in_weak_(date.Day, date.month, date.Year);
	cout << "Today is " << Num_of_short_name_day(day) <<" , " << date.Day << '/' << date.month << '/' << date.Year << endl;
	cout << "\nIS it Weekend ?\n";
	
	if (ChecK_date_is_End_Weak(day))
	{
		cout << "Yes it is A week end . \n";
	}
	else
	{
		cout << "Not it is A weekend . \n";
	}
	cout << "\nIs it Business Day ? \n";
	if (!ChecK_date_is_End_Weak(day))
	{
		cout << "Yes It is a business day .\n";
	}
	else
	{
		cout << "\n\nNot It is Not  a business day .\n\n";
	}

	cout << "\nDays Until end of week : " << day_date(date) << " Day(S)." << endl;
	cout << "\nDays Until end of month : " << day_month_date(date) << " Day(S)." << endl;
	cout << "\nDays Until end of Year : " << day_End_Year_date(date) << " Day(S)." << endl;
	
	return  0;
}