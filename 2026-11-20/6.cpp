#include <iostream>
using namespace std;
int main(){
int arr[]={1,2,3};
double *p=reinterpret_cast<double *>(&arr[0]);
//相比int，douuble需要占用的内存更多，此时赋值的5被转化
//为double类型，使得影响到了数组的下一个成员 
*p=5;
cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<endl;
return 0;
}
