#include <iostream>
#include "NumDays.h"
using namespace std;

int main()
{
	numDays n1(12) , n2(20);
	
	
	numDays n3 = n1+n2;
	
	cout << " n3 days : " << n3.getDays() << endl;
	
	n3++;
	cout << "After Increement " << n3.getHours() << " Hours = " << n3.getDays() << " Days. ";
	
	--n3;
	cout << "Before Increement  " << n3.getHours() << " Hours = " << n3.getDays() << " Days. ";
	
	
	return 0;
}