#include<bits/stdc++.h>
using namespace std;
template<typename T>
void bubble(T arr[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[j]>arr[j+1]){
				T temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
}
template<typename T>
void print(T arr[],int n){
	for(int i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
	cout<<endl;
}
int main(){
	int a[]={5,8,2,1,5};
	float b[]={1.1,6.1,8.2,2.5,3.5};
	string c[]={"banana","apple","citrous"};
	bubble(a,5);
	bubble(b,5);
	bubble(c,3);
	print(a,5);
	print(b,5);
	print(c,3);
}
