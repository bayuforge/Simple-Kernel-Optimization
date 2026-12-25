#include <iostream>
#include <vector>
#include <chrono>
using std::cout;
using std::vector;

int main(){
	int size = 4096;
	vector<double> A(size*size, 1.0), B(size*size, 2.0), C(size*size, 0.0);

	for (int i = 0; i < size*size; i++){
		A[i] = i % 10;
		B[i] = i % 7;
	}
	
	auto start = std::chrono::steady_clock::now();
	for (int i = 0; i < size; i++){
		for (int k = 0; k < size; k++){
			for (int j = 0; j < size; j++){
                C[i*size + j] += A[i*size + k] * B[k*size + j];
			}
		}
	}

	auto end = std::chrono::steady_clock::now();
	double check = 0.0;
	for (int i = 0; i < size*size; i++) check += C[i];
	cout << "check: " << check << "\n";
	std::chrono::duration<double> elapsed = end - start;
	cout << "Time: " << elapsed.count() << " s\n";

	return 0;
}
