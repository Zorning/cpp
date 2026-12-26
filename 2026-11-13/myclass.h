//myclass.h
#ifndef myclass
#define myclass
#include<iostream>
class x;
class y{
	public:
		inline void g(x* t);
};
class x{
	private:
		int i;
	public:
		x():i(0){}
		friend void y::g(x* t);
		friend class z;
		friend void h(x* t);
		void gti(){
			std::cout<<i;
		}
	
};
inline void y::g(x* t){
	(*t).i+=1;
}
class z{
	public:
		inline void f(x* t){
			(*t).i+=5;
		}
};
inline void h(x* t){
	(*t).i+=10;
}



#endif
