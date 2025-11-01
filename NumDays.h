#include <iostream>
using namespace std;

class numDays
{
	private:
		double hours;
		double days;
		
		void updateDay()
		{
			days = hours / 8.0;
		}
		
	
	public:
		numDays()
		{
			hours = 0.0;
		}
		numDays(double h)
		{
			hours = h;
			updateDay();
		}
		
		void setData(double h)
		{
			hours = h;
			updateDay();
		}
		
		double getHours() const
		{
			return hours;
		}
		double getDays() const
		{
			return days;
		}
		
		numDays operator+(const numDays &add) const
		{
			return numDays(hours + add.hours);
		}
		numDays operator-(const numDays &sub) const
		{
			return numDays(hours - sub.hours);
		}
		
		numDays &operator++()
		{
			++hours;
			updateDay();
			return *this;
		}
		numDays &operator++(int)
		{
			numDays temp= *this;
			hours++;
			updateDay();
			return temp;	
		}
		
		
		numDays &operator--()
		{
			--hours;
			updateDay();
			return *this;
		}
		numDays &operator--(int)
		{
			numDays temp = *this;
			hours--;
			updateDay();
			return temp;	
		}

};