#include<iostream>
using namespace std;
class a{
	public:
		void displaya(){
			cout<<"displaying from a"<<endl;
		}
};
class b{
	public:
		void displayb()
		{
			cout<<"display from b"<<endl;
		}
};
class c:public a,public b{
	public:
		void displayc(){
			cout<<"display from c"<<endl;
		}
		
};
class d:public c{
	public:
		void displayd(){
			cout<<"display from d"<<endl;
		}
};
class e:public c{
	public:
		void displaye(){
			cout<<"display from e"<<endl;
		}
};
int main()
{
	d o1;
	e o2;
	o1.displaya();
	o1.displayb();
	o1.displayc();
	o1.displayd();
	o2.displaye();
}
