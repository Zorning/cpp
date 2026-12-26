#include<iostream>
using namespace std;
class base{
	public:
		void fn1(){
		cout<<"base1"<<endl;}
		void fn2(){
		cout<<"base2"<<endl;}	
};
class drive :public base {
	public:
		void fn1(){
		cout<<"drive1"<<endl;}
		void fn2(){
		cout<<"drive2"<<endl;}
	
};
int main(){
	drive a;
	a.fn1();
	a.fn2();
	a.base::fn1();
	a.base::fn2();
	drive* b=&a;
	(*b).fn1();
	(*b).fn2();
	return 0;
	
}
