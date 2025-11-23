#include "Efficiency.h"
Efficiency::Efficiency(int nodes)
{
    n = nodes;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] = 0;
        }
    }
}
void Efficiency::addRelation(int a, int b)
{
    matrix[a][b] = 1;
}
void Efficiency::computeTransitiveClosure()
{
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (matrix[i][k] && matrix[k][j])
                {
                    matrix[i][j] = 1;
                }
            }
        }
    }
}
void Efficiency::printMatrix()
{
    cout << "Transitive Closure Matrix:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
