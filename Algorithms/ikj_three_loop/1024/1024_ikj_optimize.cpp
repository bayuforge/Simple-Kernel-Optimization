#include <iostream>
#include <vector>
#include <chrono>
using std::cout;
using std::vector;

int main(){
	int size = 1024; // size of the matrix
	vector<double> A(size*size, 1.0), B(size*size, 2.0), C(size*size, 0.0); // generate the matrix of size n by n with repeating values

	// generating a disparity inside each matrix using mod operations, how big each values have no impact on performance
	for (int i = 0; i < size*size; i++){
		A[i] = i % 10;
		B[i] = i % 7;
	}
	
	// start the clock before the loop begins
	auto start = std::chrono::steady_clock::now(); 
	for (int i = 0; i < size; i++){
	for (int i = 0; i < size; i++){
		for (int k = 0; k < size; k++){
			for (int j = 0; j < size; j++){
                C[i*size + j] += A[i*size + k] * B[k*size + j]; // this part remains the same from IJK, the only diff is the J being the innermost
			}
		}
	}

	//end the timer, and has checks to check all the contet of the matrix mulp
	auto end = std::chrono::steady_clock::now();
	double check = 0.0;
	for (int i = 0; i < size*size; i++) check += C[i];
	cout << "check: " << check << "\n";
	std::chrono::duration<double> elapsed = end - start;
	cout << "Time: " << elapsed.count() << " s\n";

	return 0;
}
