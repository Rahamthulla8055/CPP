#include<bits/stdc++.h>
using namespace std;
int main(){
	int a,b;
	cin>>a>>b;
	try{
	if(b==0){
		throw "Division with '0' is not possible";
	}
	cout<<a/b<<endl;
	}
	catch(const char* e){
		cout<<"Exception caught "<<e<<endl;
	}
	cout<<"Program continues"<<endl;
}
