#include<iostream>
using namespace std;
class A{
	public:
		void displayA(){
				cout<<"Display from class A"<<endl;
		}
	
};
class B:public A{
	public:
		void displayB(){
			cout<<"Display from class B"<<endl;
		}
};
class C:public B{
	public:
		void displayC(){
			cout<<"Display from class C"<<endl;
		}
};
int main()
{
	C objC;
	objC.displayA();
	objC.displayB();
	objC.displayC();
	return 0;
}

