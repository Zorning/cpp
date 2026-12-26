#include<iostream>
#include<string>
using namespace std;
void reverse(string& s){
	if (s.length()>1){
		char t = s[s.length()-1];
		s.erase(s.length()-1);
		reverse(s);
		s=t+s;
	}

	}
int main(){
	string a="hello";
	reverse(a);
	cout<<a;
	return 0;
}
