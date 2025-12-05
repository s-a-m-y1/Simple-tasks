#include<iostream>
#include<string>
using namespace std;
struct St_Date
{
	short Day;
	short month;
	short Year;
};
short Read_day()
{
	
	 short d;
	cout << "Enter A Day : ";
	cin >> d;
	return d;
}
short Read_month()
{
	short  m;
	cout << "Enter A month : ";
	cin >> m;
	return m;
}
short Read_year()
{
	short y;
	cout << "Enter A Year : ";
	cin >> y;
	return y;
}
short Read_Add_days()
{
	short a;
	cout << " Adding New : ";
	cin >> a;
	return a;
}
St_Date Reading_()
{
	St_Date date;
	date.Day = Read_day();
	date.month = Read_month();
	date.Year = Read_year();
	return date;
}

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

bool Is_date_One_for_begingng_date_two(St_Date date1 ,St_Date date2)
{
	return(date1.Year<date2.Year)?true:((date1.Year==date2.Year)?(date1.month<date2.month?true:(date1.month==date2.month?date1.Day<date2.Day:false)):false);

}
bool ChecK_end_month_in_year(St_Date date)
{
	return (date.month==12)?true:false;
}

bool ChecK_end_Day_in_month(St_Date date)
{
	return(date.Day== Number_In_month(date.month ,date.Year))?true:false;
}
St_Date increse_One_day(St_Date date)
{
	if (ChecK_end_Day_in_month(date)&&ChecK_end_month_in_year(date))
	{
		date.Year++;
		date.Day=1;
		date.month=1;
	}
	else if  (ChecK_end_Day_in_month(date))
	{
		date.Day=1;
		date.month++;	
	}

	else
	{
		date.Day++;
	}
return date;
}
short deys_in_month(St_Date date1 ,St_Date date2, bool Adding_one_day =false)
{
	int counter =0;
	while (Is_date_One_for_begingng_date_two(date1,date2))
	{
		counter++;
		date1=increse_One_day(date1);
	}
	return Adding_one_day ?++counter :counter;

}


int main()
{
	St_Date date1 =Reading_() ;
     St_Date date2=Reading_() ;

cout<<"\n defraence is "<< deys_in_month(date1,date2)<<"days"<<endl;
cout<<"\n defraence Adding  "<<deys_in_month(date1,date2,true)<<endl;
 
	
	return 0;
} 
