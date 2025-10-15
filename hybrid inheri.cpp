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
			cout<<"Display from class B(derived from A)"<<endl;
		}
};
class C:public B{
	public:
		void displayC(){
			cout<<"Display from class C(derived from B)"<<endl;
		}
};
class D:public B{
	public:
		void displayD(){
			cout<<"Display from class D(derived from B)"<<endl;
		}
};
int main()
{
	D objD;
    objD.displayA();
    objD.displayB();
    objD.displayD();
    
    C objC;
    objC.displayA();
    objC.displayB();
    objC.displayC();
    
    
    B objB;
    objB.displayA();
    objB.displayB();
    
    return 0;
}
