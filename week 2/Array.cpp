#include <iostream>
#include <conio.h>

using namespace std;
int main()
{
    int N = 3;
    int A[N][N], B[N][N], C[N][N]; /*matrix*/
    /*Read data into Array A*/
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> A[i][j];
        }
        /*Read data into Array B*/
        cout << "____________________\n";
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                cout << "B[" << i << "][" << j << "] = ";
                cin >> B[i][j];
            }
        }
        /* C = A * B*/
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                C[i][j] = 0;
                for (int k = 0; k < N; k++)
                {
                    C[i][j] += A[i][k] * B[k][j];
                }
            }
        }
        /*Display Result on screen*/
        cout << "____________________\n";
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
                cout << C[i][j] << "\t";
            cout << "\n";
        }
    }
    return 0;
}