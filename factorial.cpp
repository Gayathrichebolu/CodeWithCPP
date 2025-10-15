#include<iostream>
using namespace std;
int factorial(int n)
{
	if(n<=1)
		return 1;
	else
		return n*factorial(n-1);
}
int main()
{
	int num;
	cout<<"ENTER NUMBER:";
	cin>>num;
	if(num<0)
		cout<<"The factorial of this number is invaild!";
	else
		cout<<"The factorial of "<<num<<" is "<<factorial(num);
return 0;
}
