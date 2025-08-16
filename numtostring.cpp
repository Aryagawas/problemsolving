/*To convert a given number to words*/

#include <iostream>
using namespace std ;

int reverse(int num){
	int rev = 0 ;
	int rem ;
	while(  num != 0){
		rem = num %10;
		rev = rev *10 + rem;
		num = num/10;
		
	}
	return rev;

}

void numtoword(int num){
	string number[10] = {"zero","one","two","three","four","five","six","seven","eight","nine"};
	string word = "";
	int rem;
	num = reverse(num);
	while(  num != 0){
		
		rem = num %10;
		word = word + (number[rem]+" ");
		num = num/10;
		
	}
	cout << word;
	
	
	
}


int main(){
	int x;
	cout << "Enter a number : "<<endl;
	cin >> x ;
	numtoword(x);
	
	
}
