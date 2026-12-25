#include <iostream>
#include <chrono>
using std::cout;

void output_matrix(int C[2][2]);

int main(){
	int size = 2;                    // prev number
	int A[2][2] = {{1, 0}, {0, 1}}; // { {1, 2}, {2, 1}}; // { {1, 3}, {2, 4}};
	int B[2][2] = {{0, 1}, {0, 1}}; // { {1, 1}, {2, 2}}; // { {5, 6}, {7, 8}};
 	int C[2][2] = { {0, 0}, {0, 0}};
	
	auto start = std::chrono::steady_clock::now(); // clock begins before the loop to calculate start speed
	for (int i = 0; i < size; i++){
		for (int j = 0; j < size; j++){
		double sum = 0.0;
			for (int k = 0; k < size; k++){
				sum += A[i][k] * B[k][j];
			}
		C[i][j] = sum;
		// cout << "i=" << i << " j=" << j << " sum=" << sum << "\n"; (extra line to catch errors)
		}
	}
	//the clock stops, and calculate the difference for the actual speed of the calculation
	auto end = std::chrono::steady_clock::now();
	std::chrono::duration<double> elapsed = end - start;
	cout << "Time: " << elapsed.count() << " s\n";
	
	output_matrix(C);

	return 0;
}

void output_matrix(int C[2][2]){
    int tempRow[2];
    int firstRow[2];
    int secondRow[2];

    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++){
            tempRow[j] = C[i][j];
        }
        for (int j = 0; j < 2; j++){
            if (i == 0) firstRow[j] = tempRow[j];
            else        secondRow[j] = tempRow[j];
        }
    }

    cout << "First Row: " << firstRow[0] << " " << firstRow[1] << "\n";
    cout << "Second Row: " << secondRow[0] << " " << secondRow[1] << "\n";
}
