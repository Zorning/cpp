#include <iostream>
using namespace std;
class point{
	private:
		double x;
		double y;
	public:
		point(double a,double b):x(a),y(b){}
		point(point& t){
			x=t.x;
			y=t.y;
		}
		void show(){
			cout<<'('<<x<<','<<y<<')'<<endl;
		}
		point& operator ++(){
			x++;
			return *this;	
		}
		point& operator ++(int){
			y++;
			return *this;}
		point& operator --(){
			x--;
			return *this;	
		}
		point& operator --(int){
			y--;
			return *this;
	    }
};
int main() {
	point a(1,2);
	a.show();
	++a;
	a.show();
	a++;
	a.show();
	--a;
	a.show();
	a--;
	a.show();
	return 0;
}
