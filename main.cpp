/*
 * main.cpp
 *
 *  Created on: Aug 26, 2025
 *      Author: brendabetancourt
 */

#include <iostream>
#include <cstring>

using namespace std;

int main(){
	char firstName[60];
	char lastName[30];
	int i;

	cout <<"This program will ask you for the first and last name of 3 people and will display their full name." << endl;
	cout << endl;

	for (i = 1; i <= 3; ++i){
		cout <<"Enter a first name: ";
		cin.getline(firstName, 59);

		cout <<"Enter a last name: ";
		cin.getline(lastName, 29);

		strcat(firstName, " ");
		strcat(firstName, lastName);

		cout <<"The full name is: " << firstName <<endl << endl;
	}

	return 0;
}


