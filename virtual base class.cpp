//virtual basse class
#include<iostream>
using namespace std;
class A{
	public:
		void displaya()
		{
			cout<<"class A display"<<endl;
		}
};
class B:virtual public A{
	public:
		void displayb()
		{
			cout<<"class B display"<<endl;
		}
};
class C:virtual public A{
	public:
		void displayc()
		{
			cout<<"class C display"<<endl;
		}
};
class D :public B,public C{
	public:
		void displayd()
		{
			cout<<"class d display"<<endl;
		}
};
int main()
{
	D obj;
	obj.displaya();
	obj.displayb();
	obj.displayc();
	obj.displayd();
	return 0;
}
