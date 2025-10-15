#include<iostream>
using namespace std;
int main()
{
	int num,i,count = 0;
	cout<<"ENTER A NUM:";
	cin>>num;
	for(i=1;i<=num;i++)
	{
		if(num%i == 0)
		count++;
	}
	if(count == 2)
		cout<<num <<" It is a prime number."<<endl;
	else
		cout<<num <<" It is not a prime number."<<endl;
return 0;
}
