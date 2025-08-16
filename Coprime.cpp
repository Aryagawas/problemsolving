/*Find out whether the given number is a CoPrime number or not. 
Two numbers A and B are said to be Co-Prime or mutually prime if the Greatest Common Divisor of them is 1.*/

#include <iostream>
using namespace std ;

int Gcd(int x , int y ){
	if ( y == 0 ){
		return x;
	}
	Gcd(y,x%y);
}

void coprime(int x, int y ){
	int gcd ;
	gcd = Gcd(x,y);
	if (gcd == 1){
		cout << "Coprime ";
	}
	else{
		cout << "Not a Coprime";
	}
	
}
int main(){
	int x,y;
	cout << "Enter two numbers : "<<endl;
	cin >> x>>y ;
	coprime(x,y);
	
	
}
