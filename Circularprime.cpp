/*Find out whether the given number is a Circular Prime or not. 
A circular prime is a prime number with the property that the number generated 
at each intermediate step when cyclically permuting its digits will be prime.*/


#include <iostream>
#include<cmath>
using namespace std;

bool prime(int n ){
	for(int i =2;i<n;i++){
		if (n%i==0){
			return false;
		}
		
	}
	return true;
}
int main(){
	int num ;
	cout << "Enter a number : "<< endl ;
	cin >> num;
	int n = num;
	int sum = 0 ;
	int length=0;
	int digit ;
	int flag = 0;
	
	while(n!=0){
		
		length++;
		n = n/10;
		}
	int div = pow(10,length-1);
	
	for ( int i = 0 ; i <length ; i++){
		num = ((num%div)*10 +num/div);
		if (prime(num)){
			continue;
		}
		else{
			flag =1;
			break;
		}
	}
	if (flag == 1){
		cout << "Not Cyclic";
		
	}
	else {
		cout << "Cyclic";
	}
		
		
	





}
	
