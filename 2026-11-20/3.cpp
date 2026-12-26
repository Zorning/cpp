#include<iostream>
using namespace std;
class circle{
	private:
		int radius;
		int* itsradius=&radius;
	public:
		circle(int r):radius(r){}
		int* gtr(){
			return itsradius;
		}	
};
int main(){
	circle c1(5);
	cout<<*c1.gtr();
	return 0;
}
