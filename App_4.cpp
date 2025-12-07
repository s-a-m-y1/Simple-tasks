#include<iostream>
#include<string>
using namespace std;
//---------//

struct St_Date
{
	short Day;
	short month;
	short Year;
};

short read_day()
{
    short day ;
    cout<<"PLease Enter A Day : ";
    cin>>day;
    return day;
}

short Raed_month()
{
    short month;
    cout<<"PLease ENter A Month : " ;
    cin>>month;
    return month;
}

short Raed_Year()
{
    short Year;
    cout<<"Please Enter A Year : ";
    cin>>Year;
    return Year;
}

St_Date Reading_()
{
	St_Date date;
	date.Day = read_day();
	date.month = Raed_month();
	date.Year = Raed_Year();
	return date;
}

//----------//

bool  Is_leap_year(short year)
{
	return(year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

short  Number_In_month(short month, short year)
{
	if (month < 1 ||	 month>12)return 0;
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
string date_short_name_days(St_Date date)
{
short Day_Weak = Day_in_weak_(date.Day,date.month,date.Year);

return Num_of_short_name_day(Day_Weak);
}
int main()
{
    St_Date date1  = Reading_();
     St_Date date2  = Reading_();
    cout<<"vaction From : "<< date_short_name_days(date1)<<'/'<<date1.Day<<'/'<<date1.month<<date1.Year<<endl;
    cout<<"vaction To : "<<date_short_name_days(date2)<<'/'<<date2.Day<<'/'<<date2.month<<'/'<<date2.Year<<endl; 

    return 0;
}