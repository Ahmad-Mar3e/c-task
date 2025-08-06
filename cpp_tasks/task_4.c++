#include <iostream>
using namespace std;
int main() {
    int rank;
    cin >> rank;
    int matrix[rank][rank];
    int mainDiagonal = 0;
    int secondaryDiagonal = 0;
    for (int i = 0; i < rank; i++) {
        for (int j = 0; j < rank; j++) {
            cin >> matrix[i][j];
        }
    }
     for (int i = 0; i < rank; i++) {
            mainDiagonal += matrix[i][i];
    }
    for(int i = rank - 1; i >=0; i--) {
            secondaryDiagonal += matrix[i][rank - 1 - i];
               
    }
        cout << abs(mainDiagonal - secondaryDiagonal) << endl;
}