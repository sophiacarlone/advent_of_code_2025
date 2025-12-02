#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(){
	int answer = 0;
	int current_dial = 50;
	int rotation = 1;
	int change = 0;
	string line = "\0";
	
	ifstream in;
	in.open("input.txt");
	if(!in.is_open())
		exit(1);

	while(in >> line){
		cout << line << endl;
		if (line[0] == 'L')
			rotation = -1;
		else if (line[0] == 'R')
			rotation = 1;
		change = stoi(line.substr(1,line.size()-1)) * rotation;
		current_dial += change;

		if(current_dial > 99 || current_dial < 0){
			current_dial = (current_dial % 100 + 100) % 100;
		}

		cout << current_dial << endl;
		if(current_dial == 0) answer++;
	}

	cout << answer << endl;
	in.close();
}
