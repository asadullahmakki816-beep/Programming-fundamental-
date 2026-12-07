#include<iostream>
using namespace std;

int main(){
	int a, b, c;
	
	cout<<"Enter Three Number:";
	cin>>a>>b>>c;
	
	if(a>=b){
		if(a>=c){
			cout<<"Largest Number :"<<a<<"\n";
		} else {
			cout<<"Largest Number:"<<c<<"\n";
		}
	} else{
		if(b>=c){
			cout<<"Largest Number:"<<b<<"\n";
		} else{
			cout<<"Largest Number:"<<c<<"\n";
		}
	}
	
	return 0;
	
}
