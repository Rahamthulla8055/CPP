#include<bits/stdc++.h>
using namespace std;
class Box{
	private:
		int length;
	public:
		Box(int l)	{	length=l;		}
		friend void show(Box b);
};
void show(Box b){
	cout<<"The length is "<<b.length<<endl;
}
int main(){
	Box b1(25);
	Box b2(50);
	show(b1);
	show(b2);
}
