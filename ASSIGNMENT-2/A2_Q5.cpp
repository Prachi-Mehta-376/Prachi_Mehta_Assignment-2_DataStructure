#include <iostream>
using namespace std;

// (a) Diagonal Matrix
void diagonalMatrix() {
    int n;
    cout << "\nEnter order of diagonal matrix: ";
    cin >> n;

    int diag[n];
    cout << "Enter diagonal elements:\n";
    for (int i = 0; i < n; i++) cin >> diag[i];

    cout << "Diagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) cout << diag[i] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}

// (b) Tri-diagonal Matrix
void triDiagonalMatrix() {
    int n;
    cout << "\nEnter order of tri-diagonal matrix: ";
    cin >> n;

    int diag[n], lower[n-1], upper[n-1];
    cout << "Enter main diagonal elements:\n";
    for (int i = 0; i < n; i++) cin >> diag[i];
    cout << "Enter lower diagonal elements:\n";
    for (int i = 0; i < n-1; i++) cin >> lower[i];
    cout << "Enter upper diagonal elements:\n";
    for (int i = 0; i < n-1; i++) cin >> upper[i];

    cout << "Tri-diagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) cout << diag[i] << " ";
            else if (i == j+1) cout << lower[j] << " ";
            else if (j == i+1) cout << upper[i] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}

// (c) Lower Triangular Matrix
void lowerTriangularMatrix() {
    int n;
    cout << "\nEnter order of lower triangular matrix: ";
    cin >> n;

    int size = n*(n+1)/2;
    int arr[size];
    cout << "Enter lower triangular elements row-wise:\n";
    for (int i = 0; i < size; i++) cin >> arr[i];

    cout << "Lower Triangular Matrix:\n";
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j <= i) cout << arr[i*(i+1)/2 + j] << " ";
            else cout << "0 ";
        }
        cout << endl;
    }
}

// (d) Upper Triangular Matrix
void upperTriangularMatrix() {
    int n;
    cout << "\nEnter order of upper triangular matrix: ";
    cin >> n;

    int size = n*(n+1)/2;
    int arr[size];
    cout << "Enter upper triangular elements row-wise:\n";
    for (int i = 0; i < size; i++) cin >> arr[i];

    cout << "Upper Triangular Matrix:\n";
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j >= i) {
                // formula for upper triangle storage
                int index = (i*n - (i*(i-1))/2) + (j - i);
                cout << arr[index] << " ";
            } else cout << "0 ";
        }
        cout << endl;
    }
}

// (e) Symmetric Matrix
void symmetricMatrix() {
    int n;
    cout << "\nEnter order of symmetric matrix: ";
    cin >> n;

    int size = n*(n+1)/2;
    int arr[size];
    cout << "Enter lower triangular elements row-wise:\n";
    for (int i = 0; i < size; i++) cin >> arr[i];

    cout << "Symmetric Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j <= i) cout << arr[i*(i+1)/2 + j] << " ";
            else cout << arr[j*(j+1)/2 + i] << " "; 
        }
        cout << endl;
    }
}


int main() {
    int choice;
    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Diagonal Matrix\n";
        cout << "2. Tri-diagonal Matrix\n";
        cout << "3. Lower Triangular Matrix\n";
        cout << "4. Upper Triangular Matrix\n";
        cout << "5. Symmetric Matrix\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: diagonalMatrix(); break;
            case 2: triDiagonalMatrix(); break;
            case 3: lowerTriangularMatrix(); break;
            case 4: upperTriangularMatrix(); break;
            case 5: symmetricMatrix(); break;
            case 6: return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}
