#pragma once

#include <iostream>
using namespace std;


namespace Read {

	int ReadPositiveNumber() {
	
		int n; 
		do {
			cout << "Enter Positive Number:" << endl;
			cin >> n;
		} while (n <= 0);
		return n;
	}
}