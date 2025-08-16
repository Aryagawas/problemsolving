/*Find out whether a given number is a Buzz Number or not. Buzz number is another special number that ends with the digit 7 or is divisible by 7.*/
#include <iostream>
using namespace std;

int main(){
	int num ;
	cout << "Enter a Number : " << endl ;
	cin >> num ;
	if ( (num %7==0) || ( num%10 == 7 )){
		cout << "Buzz";
	}
	else{
		cout << "Not a buzz";
	}
}

