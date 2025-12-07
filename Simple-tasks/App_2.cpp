#include<iostream>
#include<string>
using namespace std;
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

bool ChecK_end_Day_in_month(St_Date date)
{
	return(date.Day == Number_In_month(date.month, date.Year)) ? true : false;
}

bool ChecK_end_month_in_year(St_Date date)
{
	return (date.month == 12) ? true : false;
}


St_Date Dncrese_One_day(St_Date date)
{
	if (date.Day==1)
	{
	
	
	if (date.month==1 )
	{
		date.Year --;
		date.month = 12;
		date.Day = 31;
	}

   else
	
	{
	date.month--;
		date.Day = Number_In_month(date.month,date.Year);
	
	}
}
	else
	{

		date.Day--;
	}
	
	return date;
}

St_Date Dicrese_BY_x_days(short day, St_Date date)
{
	for (short i = 1; i <= day; i++)
	{
	 date =Dncrese_One_day(date);
	}
	return date;
}

St_Date Dicrese_BY_one_Weak(St_Date date)
{
	for (short i = 1; i <= 7; i++)
	{
		date =Dncrese_One_day(date);
	}
	
	
	return date;
}

St_Date Dicrese_BY_X_Weak(short Weak , St_Date date)
{
	for (short i = 1; i <= Weak; i++)
	{
		date =Dicrese_BY_one_Weak(date);
	}
	
	
	return date;
}
St_Date Dicrese_BY_one_Month(   St_Date date)
{
	if (date.month==1)
	{
		date.month =12;
		date.Day=31;
		date.Year--;
	}
	else
{
	date.month--;
}
	return date;
}
St_Date Dicrese_BY_X_Month(short Weak,   St_Date date)
{
	for (short i = 1; i <= Weak; i++)
	{
		date=Dicrese_BY_one_Month(date);
	}
	
	return date;
}

St_Date Dicrese_BY_one_year(  St_Date date)
{
	date.Year-=1;
	
	return date;
}
St_Date Dicrese_BY_X_year( short years , St_Date date)
{
	for (short i = 1; i <= years; i++)
	{
	date=	Dicrese_BY_one_year(date);
	}
	return date;
}
St_Date Dicrese_BY_X_year_faster( short years , St_Date date)
{
	date.Year-=years;
	return date;
}


St_Date Dicrese_BY_one_Del( St_Date date)
{
	for (short i = 1; i <= 10; i++)
	{
	date=	Dicrese_BY_X_year(10,date);
	}
	return date;
}

St_Date Dicrese_BY_one_Del_faster( St_Date date)
{
	date.Year-=10;
	return date;
}

St_Date Dicrese_BY_one_century( St_Date date)
{
	date.Year-=100;
	return date;
}

string Header( string Description ,St_Date date)
{
	 string Head = Description + to_string(date.Day) +"/"+ to_string(date.month)+"/" +to_string(date.Year);
	 return Head;

}
int main()
{
    St_Date date ;
    date = Reading_();
    date =   Dncrese_One_day(date);
	cout<< Header("01- One Day ", date)<<endl;

   date =Dicrese_BY_x_days(10,date);
   cout<< Header("ْ02- 10 Day ", date)<<endl;

   date =Dicrese_BY_one_Weak(date);
  cout<< Header("03- One Weak ", date)<<endl;
 
  date = Dicrese_BY_X_Weak(10 ,date);
  cout<< Header("04- 10 Weak ", date)<<endl;

  date =Dicrese_BY_one_Month(date);
cout<< Header("05- one month ", date)<<endl;

  date = Dicrese_BY_X_Month( 5,date);
cout<< Header("06- 10 month ", date)<<endl;

  date = Dicrese_BY_one_year( date);
cout<< Header("07- one year ", date)<<endl;

date =Dicrese_BY_X_year(10, date);
cout<< Header("08- 10   year ", date)<<endl;

date=Dicrese_BY_X_year_faster(10, date);
cout<< Header("09- 10   year faster", date)<<endl;

 date = Dicrese_BY_one_Del(date);
 cout<< Header("10- 10  Declurathoin  ", date)<<endl;

 date=Dicrese_BY_one_Del_faster(date);
   cout<< Header("11- 10  Declurathoin  ", date)<<endl;

date= Dicrese_BY_one_century(date);
 cout<< Header("12- onr Declurathoin  ", date)<<endl;

    return 0;
} 
