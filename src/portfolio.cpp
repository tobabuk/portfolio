//============================================================================
// Name        : portfolio.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description :
//============================================================================

#include <iostream>
#include <thread>
#include <mutex>

using namespace std;
mutex coutMutex;

void countUp() {

	for (int i = 0; i < 21; i++) {
		lock_guard<mutex> lock(coutMutex);

		cout << i << endl;


	}
}

void countDown() {

	for (int i = 20; i > 0; i--) {
		lock_guard<mutex> lock(coutMutex);
		cout<< " "<< endl;
		cout << i << endl;

	}
}
int main() {

	std::thread t(countUp);
	t.join();
	std::thread t2(countDown);
	t2.join();

}

