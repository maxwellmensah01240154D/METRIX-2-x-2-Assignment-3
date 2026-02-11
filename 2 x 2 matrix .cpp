#include <iostream>
using namespace std;

int main() {
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    
    // Matrix addition
    int sum[2][2];
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
    
    // Matrix multiplication
    int product[2][2] = {{0, 0}, {0, 0}};
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            for(int k = 0; k < 2; k++) {
                product[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    
    // Display results
    cout << "Matrix A:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nMatrix B:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << B[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nSum (A + B):" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nProduct (A * B):" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << product[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}