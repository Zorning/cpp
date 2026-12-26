#include<iostream>
using namespace std;
class Cat{
	private:
	static int numOfCats;
	public:
	Cat(){
		++numOfCats;
	}
	int getNumOfCats(){
		return numOfCats;	
	}
};
int Cat::numOfCats =0;
int main(){
	
	Cat cat1,c2,c3,c4;
	cout<<cat1.getNumOfCats();
	return 0;
	
	
}
