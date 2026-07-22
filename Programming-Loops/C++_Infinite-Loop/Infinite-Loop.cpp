#include <iostream>
using namespace std;

int main(){
    int group = 1;

	while (group <= 2){
		cout << "Group" << group << endl;

		int number = 1;

		while (number <= 3) {
			cout << number << endl;
                   //since there is no group++ and number ++ it just prints 1 over and over making it infinite.
		}

	  
	}

	return 0;      

}
