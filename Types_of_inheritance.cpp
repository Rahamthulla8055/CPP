#include<bits/stdc++.h>
using namespace std;
 // 1. single inheretance
class Animal{
	public:
		void ani(){
			cout<<"This is Animal"<<endl;
		}
};
class Dog:public Animal{
	public:
		void dg(){
			cout<<"This is Dog"<<endl;
		}
};
  // 2. multiple inheritance
class Model{
	public:
		void md(){
			cout<<"2021"<<endl;
		}
};
class Company{
	public:
		void cm(){
			cout<<"Ford"<<endl;
		}
};
class Car:public Company,public Model{
	public:
		void show(){
			cout<<"Endeavour"<<endl;
		}
};
	// 3. multilevel
class Gfather{
	public:
		void gf(){
			cout<<"Grand Father"<<endl;
		}
};
class Father:public Gfather{
	public:
		void ft(){
			cout<<"Father"<<endl;
		}
};
class Son:public Father{
	public:
		void sn(){
			cout<<"Son"<<endl;
		}
};
	// 4. Hierachical
class Teacher{
	public:
		void th(){
			cout<<"Teacher"<<endl;
		}
};
class Student1:public Teacher{
	public:
		void std1(){
			cout<<"Student 1"<<endl;
		}
};
class Student2:public Teacher{
	public:
		void std2(){
			cout<<"Student 2"<<endl;
		}
};
	// 5. Hybrid
class A{
	public:
		void a(){
		cout<<"A"<<endl;
	}
};
class B:public A{
	public:
		void b(){
			cout<<"B"<<endl;
		}
};
class C{
	public:
		void c(){
			cout<<"C"<<endl;
		}
};
class D:public C,public B{
	public:
		void d(){
			cout<<"D"<<endl;
		}
};
int main(){
	Dog d1;
	d1.ani();
	d1.dg();
	
	Car c1;
	c1.cm();
	c1.md();
	c1.show();
	
	Son s;
	s.gf();
	s.ft();
	s.sn();
	
	Student1 s1;
	Student2 s2;
	s1.std1();
	s1.th();
	s2.std2();
	s2.th();
	
	D x;
	x.a();
	x.b();
	x.c();
	x.d();
}
