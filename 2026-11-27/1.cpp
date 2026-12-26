#include<iostream>
using namespace std;
#define pi 3.14159
class Shape{
	
};
class rectangle :public Shape{
	private:
		double l;
		double s;
	public:
		rectangle(double a,double b):l(a),s(b){}
		double getarea(){
			return (l*s);
		}	
};
class circle :public Shape{
	private:
		double r;
	public:
		circle(double a):r(a){}
		double getarea(){
			return (r*r*pi);
		}	
};
class square :public rectangle{
	public:
		square(double l):rectangle(l,l){}
};
int main(){
	rectangle a(3,4);
	circle c(1);
	square s(3);
	cout<<a.getarea()<<endl;
	cout<<c.getarea()<<endl;
	cout<<s.getarea()<<endl;
	return 0;
}
