#include<bits/stdc++.h>
using namespace std;
int main(){
	ofstream outfile("data.txt");
	outfile<<"Hello World"<<endl;
	outfile<<"This is file handling "<<endl;
	outfile.close();
	cout<<"Data writen to a file"<<endl;
	ifstream infile("data.txt");
	string line;
	while(getline(infile,line)){
		cout<<line<<endl;
	}
	infile.close();
}
