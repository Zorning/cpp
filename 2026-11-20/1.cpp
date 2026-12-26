#include <iostream>
using namespace std;
int main(){
	int *p;
	//*p=9;此时指针没有指向变量，为野指针，解引用报错 
	int a;
	p=&a;
	*p=9;
	cout<<"the value at p:"<<*p;
	return 0;
}
