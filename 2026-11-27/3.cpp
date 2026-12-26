#include<iostream>
using namespace std;
struct Base1{int x;};
struct Base2{float y;};
struct Derived:Base1,Base2{};
int main(){
Derived *pd=new Derived;
pd->x=1; pd->y=2.0f;
//void *pv=pd;
//Base2 *pb=static_cast<Base2 *>(pv);
//此时pv的类型为void*指向derived的第一个内存地址（base1），此时转换，编译器无法正常使其
//指向base2，不应该强行改变指针类型 
Base2* pb=pd;

cout<<pd->y<<" "<<pb->y<<endl;
delete pb;
return 0;
}
