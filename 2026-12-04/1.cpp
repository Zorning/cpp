#include<iostream>
using namespace std;
#define pi 3.14159
class Shape{};
class rectangle :public Shape{
private:
double l;
double s;
public:
rectangle(double a,double b):l(a),s(b){}
double getarea(){return (l*s);}
double getperim(){return 2*(l+s);}
};
class circle :public Shape{
private:
double r;
public:
circle(double a):r(a){}
double getarea(){return (r*r*pi);}
double getperim(){return 2*(pi*r);}
};
int main(){
rectangle a(3,4);
circle c(1);

cout<<a.getarea()<<" "<<a.getperim()<<endl;
cout<<c.getarea()<<" "<<c.getperim()<<endl;
return 0;
}
