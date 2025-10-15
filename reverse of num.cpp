#include<iostream>
using namespace std;
int main()
{
	int reverse =0,remainder, num;
	cout<<"ENTER NUMBER:";
	cin>>num;
	while(num!=0)
	{
		remainder = num % 10;
		reverse = reverse * 10 + remainder;
		num = num/10;
	}
	cout<<"REVERSE OF NUMBER:"<<reverse;
	return 0;
}
