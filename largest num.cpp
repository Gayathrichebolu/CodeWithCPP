#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"ENTER NUMBERS:";
	cin>>a>>b>>c;
	if(a>=b && a>=c)
		cout<<a<< " It is a largest number."<<endl;
	else if(b>=a && b>=c)
		cout<<b<< " It is a largest number."<<endl;
	else
	 	cout<<c<< " It is a largest number."<<endl;
return 0;
}
