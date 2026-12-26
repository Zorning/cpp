#include<iostream>
using namespace std;
//占用了内存但没有释放，建议直接return 5 
int fn1(){
returnn 5; 
//int *p=new int(5);
//return *p;

}
int main(){
int a=fn1();
cout<<"the value of a is:"<<a;
return 0;
}
