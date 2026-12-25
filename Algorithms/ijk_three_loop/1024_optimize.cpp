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
	
	auto start = std::chrono::steady_clock::now(); // start the clock before the loop begins
	for (int i = 0; i < size; i++){
		for (int j = 0; j < size; j++){
			double sum = 0.0;

			for (int k = 0; k < size; k++){
				sum += A[i*size + k] * B[k*size + j];
			}

			C[i*size + j] = sum;
		}
	}

	//end the timer, and has checks to check all the contet of the matrix mulp
	auto end = std::chrono::steady_clock::now();
	double check = 0.0;
	for (int i = 0; i < size*size; i++) check += C[i];
	cout << "check: " << check << "\n";
	std::chrono::duration<double> elapsed = end - start;
	cout << "Time: " << elapsed.count() << " s\n";
	std::cout << "C[0]: " << C[0] << "\n"; // extra layer of ensuring the baseline matches

	return 0;
}
