// Problem: N-th Fibonacci Number
// Difficulty: Medium
// Topic: math
//
// Description: Compute the N-th Fibonacci number modulo 10^9+7 using matrix exponentiation in O(log N) time.
// Example Input: 10
// Example Output: 55

#include <iostream>
#include <vector>

using namespace std;

const int MOD = 1000000007;

typedef vector<vector<long long>> Matrix;

Matrix multiply(const Matrix& A, const Matrix& B) {
    Matrix C(2, vector<long long>(2, 0));
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                C[i][j] = (C[i][j] + A[i][k] * B[k][j]) % MOD;
            }
        }
    }
    return C;
}

Matrix power(Matrix A, long long p) {
    Matrix res = {{1, 0}, {0, 1}};
    while (p > 0) {
        if (p & 1) {
            res = multiply(res, A);
        }
        A = multiply(A, A);
        p >>= 1;
    }
    return res;
}

long long fibonacci(long long n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    Matrix T = {{1, 1}, {1, 0}};
    T = power(T, n - 1);
    return T[0][0];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    if (cin >> n) {
        cout << fibonacci(n) << "\n";
    }
    return 0;
}
