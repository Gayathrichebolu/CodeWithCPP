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
			cout<<"Display from class B(derived fron A)"<<endl;
		}
};
class C:public A{
	public:
		void displayC(){
			cout<<"Display from class C(derived from A)"<<endl;
		}
};
int main(){
	B objB;
	C objC;
	objB.displayB();
	objB.displayA();
	objC.displayC();
	objC.displayA();
	return 0;
	
}
