#include <iostream>
using namespace std;

#define MAX 50 


void readSparse(int sp[MAX][3]) {
    int r, c, n;
    cout << "Enter rows, cols, non-zero elements: ";
    cin >> r >> c >> n;

    sp[0][0] = r;
    sp[0][1] = c;
    sp[0][2] = n;

    cout << "Enter row, col, value for each non-zero element:\n";
    for (int i = 1; i <= n; i++) {
        cin >> sp[i][0] >> sp[i][1] >> sp[i][2];
    }
}


void printSparse(int sp[MAX][3]) {
    int n = sp[0][2];
    cout << "Row Col Val\n";
    for (int i = 0; i <= n; i++) {
        cout << sp[i][0] << "  " << sp[i][1] << "   " << sp[i][2] << endl;
    }
}


void transpose(int sp[MAX][3], int res[MAX][3]) {
    int n = sp[0][2];
    res[0][0] = sp[0][1]; // rows ↔ cols
    res[0][1] = sp[0][0];
    res[0][2] = n;

    int k = 1;
    for (int col = 0; col < sp[0][1]; col++) {
        for (int i = 1; i <= n; i++) {
            if (sp[i][1] == col) {
                res[k][0] = sp[i][1];
                res[k][1] = sp[i][0];
                res[k][2] = sp[i][2];
                k++;
            }
        }
    }
}


void addSparse(int sp1[MAX][3], int sp2[MAX][3], int res[MAX][3]) {
    if (sp1[0][0] != sp2[0][0] || sp1[0][1] != sp2[0][1]) {
        cout << "Matrices cannot be added!\n";
        return;
    }

    res[0][0] = sp1[0][0];
    res[0][1] = sp1[0][1];
    int i = 1, j = 1, k = 1;

    while (i <= sp1[0][2] && j <= sp2[0][2]) {
        if (sp1[i][0] == sp2[j][0] && sp1[i][1] == sp2[j][1]) {
            res[k][0] = sp1[i][0];
            res[k][1] = sp1[i][1];
            res[k][2] = sp1[i][2] + sp2[j][2];
            i++; j++; k++;
        } else if ((sp1[i][0] < sp2[j][0]) ||
                  (sp1[i][0] == sp2[j][0] && sp1[i][1] < sp2[j][1])) {
            res[k][0] = sp1[i][0];
            res[k][1] = sp1[i][1];
            res[k][2] = sp1[i][2];
            i++; k++;
        } else {
            res[k][0] = sp2[j][0];
            res[k][1] = sp2[j][1];
            res[k][2] = sp2[j][2];
            j++; k++;
        }
    }
    while (i <= sp1[0][2]) {
        res[k][0] = sp1[i][0];
        res[k][1] = sp1[i][1];
        res[k][2] = sp1[i][2];
        i++; k++;
    }
    while (j <= sp2[0][2]) {
        res[k][0] = sp2[j][0];
        res[k][1] = sp2[j][1];
        res[k][2] = sp2[j][2];
        j++; k++;
    }
    res[0][2] = k-1;
}


void multiplySparse(int sp1[MAX][3], int sp2[MAX][3], int res[MAX][3]) {
    if (sp1[0][1] != sp2[0][0]) {
        cout << "Matrices cannot be multiplied!\n";
        return;
    }

    int temp[MAX][3]; 
    int k = 1;

    for (int i = 1; i <= sp1[0][2]; i++) {
        for (int j = 1; j <= sp2[0][2]; j++) {
            if (sp1[i][1] == sp2[j][0]) {
                temp[k][0] = sp1[i][0];
                temp[k][1] = sp2[j][1];
                temp[k][2] = sp1[i][2] * sp2[j][2];
                k++;
            }
        }
    }

   
    res[0][0] = sp1[0][0];
    res[0][1] = sp2[0][1];
    int n = k-1, m = 1;
    for (int i = 1; i <= n; i++) {
        int r = temp[i][0], c = temp[i][1], sum = temp[i][2];
        for (int j = i+1; j <= n; j++) {
            if (temp[j][0] == r && temp[j][1] == c) {
                sum += temp[j][2];
                temp[j][0] = -1; 
            }
        }
        if (temp[i][0] != -1) {
            res[m][0] = r;
            res[m][1] = c;
            res[m][2] = sum;
            m++;
        }
    }
    res[0][2] = m-1;
}


int main() {
    int sp1[MAX][3], sp2[MAX][3], res[MAX][3];
    int choice;

    cout << "Enter first sparse matrix:\n";
    readSparse(sp1);

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Transpose\n";
        cout << "2. Add another matrix\n";
        cout << "3. Multiply with another matrix\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                transpose(sp1, res);
                printSparse(res);
                break;

            case 2:
                cout << "Enter second sparse matrix:\n";
                readSparse(sp2);
                addSparse(sp1, sp2, res);
                printSparse(res);
                break;

            case 3:
                cout << "Enter second sparse matrix:\n";
                readSparse(sp2);
                multiplySparse(sp1, sp2, res);
                printSparse(res);
                break;

            case 4:
                return 0;
        }
    }
}
