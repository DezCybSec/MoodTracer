/* 
	Made by Dez NOUATCHI 
GLORY TO JESUS 

*/
#include <iostream>
#include <string>
using namespace std;

int main (){
	
	char input;
	char score [5] = {'1', '2', '3', '4', '5'}  ; 
		
	cout << "Hello I wish your day gone well " << endl;
	cout << " " << endl;
	cout << "---	welcome---	to	---MoodTracer	---" ;
	cout << " " << endl;
	cout << "-----       " << endl ;
	cout << "					---------            ------------"  << endl;
	
	cout << " What's up ?? " << endl;
	
	cout << "---			---";
	cout << " guy---or---lady " ;
	cout << " " << endl;
	
	cout << " " << endl;
	cout << "How good or bad was your day ?? " << endl;
	cout << "1 to 5 ";
	
	cin >> input ;
	if (input == '1'){
	cout << "Bad ohhh" ;
	cout << " Take some rest ; you require it " << endl;
	}
	else if (input == '2'){
		cout << " Humm not bad not so good ";
	}
	else if (input == '3'){
		cout << " Quiet nice ! ";
		cout << " ";
	}
	else if (input == '4'){
		cout << " Awesome !!" << endl;
	}
	else if (input == '5'){
		cout << " Give me a five ! mate " << endl;
	}
	
	
	
	return 0;
}