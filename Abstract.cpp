#include<bits/stdc++.h>
using namespace std;
class Shape{
	public:
		virtual void show()=0;
		void info(){
			cout<<"Using of Pure Virtual Function"<<endl;
		}
};
class Circle:public Shape{
	public:
		void show() override{
			cout<<"This is circle"<<endl;
		}
};
int main(){
	Circle c;
	c.show();
	c.info();
}
