#include<iostream>
using namespace std;
int main()
{
	int num, t1 = 0,t2 = 1,nt = 0,i;
	cout<<"ENTER NUMBER:";
	cin>>num;
	cout<<"Fibbonacci series:";
	for(i=1;i<=num;i++)
	{
		cout<<t1<<" ";
		nt = t1+t2;
		t1 = t2;
		t2 = nt;
		
	}
	return 0;
}
