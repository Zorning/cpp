#include<iostream>
#include<string>
using namespace std;
int gtm(string a){
	int sum=0;
	for(int i=0;i<a.length();i++){
		int t=int(a[i]);
		if ((65<=t and t<=90)or(97<=t and t<=122)) sum++;
	}
	return sum;
}
int main(){
	string str="my name is.";
	cout<<gtm(str);
	return 0;
	
}
