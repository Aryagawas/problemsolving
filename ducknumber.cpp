#include <iostream>

using namespace std;



bool isDuck(string num) {
	

	    
	if (num[0] == '0')
			
		return false;
					
					
					
						
	for (int i = 1; i < num.length(); i++) {
						    	
		if (num[i] == '0')
										
			return true;
													
			}
														
	return false;
}
															
															
int main() {
																
	string num; 
	cout << "Enter a number: ";
																		
	cin >> num;
																			
																			
																			
	if (isDuck(num))
																				
		cout << num << " is a Duck Number" << endl;
																						
	else
																							
		cout << num << " is NOT a Duck Number" << endl;
																		
																									
	return 0;
	
}
