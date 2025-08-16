/*Given a number x, determine whether the given number is Armstrong number or not
. A positive integer of n digits is called an Armstrong number of order n (order is number of digits) 
if. abcd… = pow(a,n) + pow(b,n) + pow(c,n) + pow(d,n) + ….*/



#include <iostream>
#include <cmath>
using namespace std;

int main(){
	
	int num ;
	cout << "Enter A Number "<< endl;
	cin >> num;
	int n = num;
	int sum = 0 ;
	int length=0;
	int digit ;
	
	while(n!=0){
		
		length++;
		n = n/10;
		
		
	}
	n = num ;
	while(n!=0){
		digit = n%10;
		
		sum += pow(digit,length);
		n = n/10;
		
	}
	
	
	if ( sum==int(num) ){
		cout << "Armstrong number";
		
	}
	else{
		cout << "Not an armstrong number";
	}
	
}
