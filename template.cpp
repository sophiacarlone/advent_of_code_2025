#include <iostream>
#include <fstream>

using namespace std;

int main(){
	int answer = 0;
	int current_dial = 50;
	char curr_char = '\0';
	
	ifstream in;
	in.open("input.txt");
	if(!in.is_open())
		exit(1);

	while(in >> curr_char){
		cout << curr_char;
	}

	in.close();

}
