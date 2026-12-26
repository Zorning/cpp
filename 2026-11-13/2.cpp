//main.cpp
#include "myclass.h"
using namespace std;
int main(){
	x x;
	y y;
	z z;
	x.gti();
	y.g(&x);
	x.gti();
	z.f(&x);
	x.gti();
	h(&x);
	x.gti();
	return 0;
	
}
