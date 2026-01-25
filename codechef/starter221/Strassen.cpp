#include <bits/stdc++.h>
using namespace std;
#define Matrix vector<vector<int>> 

Matrix add(Matrix A, Matrix B) {
    int n = A.size();
    Matrix C(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] + B[i][j];
    return C;
}

Matrix sub(Matrix A, Matrix B) {
    int n = A.size();
    Matrix C(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] - B[i][j];
    return C;
}

Matrix strassenRecursive(Matrix A, Matrix B) {
    int n = A.size();
    if (n == 1) return {{A[0][0] * B[0][0]}};

    int k = n / 2;
    Matrix a11(k, vector<int>(k)), a12(k, vector<int>(k)), a21(k, vector<int>(k)), a22(k, vector<int>(k));
    Matrix b11(k, vector<int>(k)), b12(k, vector<int>(k)), b21(k, vector<int>(k)), b22(k, vector<int>(k));

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            a11[i][j] = A[i][j];      a12[i][j] = A[i][j + k];
            a21[i][j] = A[i + k][j];  a22[i][j] = A[i + k][j + k];
            b11[i][j] = B[i][j];      b12[i][j] = B[i][j + k];
            b21[i][j] = B[i + k][j];  b22[i][j] = B[i + k][j + k];
        }
    }

    Matrix p1 = strassenRecursive(add(a11, a22), add(b11, b22));
    Matrix p2 = strassenRecursive(add(a21, a22), b11);
    Matrix p3 = strassenRecursive(a11, sub(b12, b22));
    Matrix p4 = strassenRecursive(a22, sub(b21, b11));
    Matrix p5 = strassenRecursive(add(a11, a12), b22);
    Matrix p6 = strassenRecursive(sub(a21, a11), add(b11, b12));
    Matrix p7 = strassenRecursive(sub(a12, a22), add(b21, b22));

    Matrix c11 = add(sub(add(p1, p4), p5), p7);
    Matrix c12 = add(p3, p5);
    Matrix c21 = add(p2, p4);
    Matrix c22 = add(sub(add(p1, p3), p2), p6);

    Matrix C(n, vector<int>(n));
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            C[i][j] = c11[i][j];         C[i][j + k] = c12[i][j];
            C[i + k][j] = c21[i][j];     C[i + k][j + k] = c22[i][j];
        }
    }
    return C;
}

Matrix Strassen(Matrix A, Matrix B) {
    int n = A.size();
    int size = 1;
    while (size < n) size *= 2;

    Matrix Ap(size, vector<int>(size, 0));
    Matrix Bp(size, vector<int>(size, 0));
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++) {
            Ap[i][j] = A[i][j];
            Bp[i][j] = B[i][j];
        }

    Matrix Cp = strassenRecursive(Ap, Bp);

    Matrix C(n, vector<int>(n));
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            C[i][j] = Cp[i][j];
            
    return C;
}

int main() {
    int n;
    cout << "Enter size n ";
    cin >> n;

    Matrix A(n, vector<int>(n));
    Matrix B(n, vector<int>(n));

    cout << "Enter Matrix A" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter Matrix B" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> B[i][j];
        }
    }

    Matrix C = Strassen(A, B);

    cout << "Resultant Matrix" << endl;
    for (auto row : C) {
        for (int val : row) cout << val << " ";
        cout << endl;
    }
    return 0;
}