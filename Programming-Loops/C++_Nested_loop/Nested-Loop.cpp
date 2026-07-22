#include <iostream>
using namespace std;

int main(){
    int group = 1;

	while (group <= 2){
		cout << "Group" << group << endl;

		int number = 1;

		while (number <= 3) {
			cout << number << endl;
			number++;

		}

		group++;  //means add stored value plus one 
	}

	return 0;      

}
