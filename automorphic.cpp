/*Find out whether a given number is a Automorphic Number or not. An Automorphic number is a number whose square “ends” in the same digits as the number itself.*/

# include <iostream>
#include <cmath>
using namespace std ;

int main(){
	int num ;
	cout << "Enter a Number : " << endl ;
	cin >> num ;
	int n = num ;
	
	int length=0;
	int sq = pow(num,2);
	while(n !=0 ){
		
		length++;
		n= n/10;
		
	}
	int div = pow(10,length);
	if (sq%div == num){
		cout << "Automorphic";
		
	}
	else{
		cout << "Not Automorphic";
	}
	
}

