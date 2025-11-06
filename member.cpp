#include<bits/stdc++.h>
using namespace std;
class Car{
	int x,y;
	public:
		Car(int a,int b):x(a),y(b){}
	// 1. using member function
	Car operator+(const Car& c){
		return Car(x+c.x,y+c.y);
	}

	// 2. using friend function
//	friend Car operator+(const Car& s,const Car& v);
	void show(){
		cout<<x<<","<<y<<endl;
	}
};
//Car operator+(const Car& s, const Car& v){
//	return Car(s.x+v.x,s.y+v.y);
//}
int main(){
	Car c1(10,20);
	Car c2(30,40);
	Car c3=c1+c2;
	c3.show();
}
