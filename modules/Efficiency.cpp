#include "Efficiency.h"

Efficiency::Efficiency(int nodes) 
{
    n = nodes;
    matrix.resize(n, vector<int>(n, 0));
}

void Efficiency::addRelation(int a, int b) 
{
    elements.insert(a);
    elements.insert(b);
    matrix[a][b] = 1;
}

void Efficiency::rebuildMatrix() 
{
    int newSize = elements.size();
    vector<vector<int>> newMatrix(newSize, vector<int>(newSize, 0));

    for (int i = 0; i < newSize && i < n; i++)
        for (int j = 0; j < newSize && j < n; j++)
            newMatrix[i][j] = matrix[i][j];

    matrix = newMatrix;
    n = newSize;
}

void Efficiency::computeTransitiveClosure() 
{
    rebuildMatrix();   

    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (matrix[i][k] && matrix[k][j])
                    matrix[i][j] = 1;
}

bool Efficiency::isTransitive() const 
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (matrix[i][j])
                for (int k = 0; k < n; k++)
                    if (matrix[j][k] && !matrix[i][k])
                        return false;
    return true;
}

void Efficiency::printMatrix() const 
{
    cout << "\n--- Transitive Closure Matrix ---\n   ";
    for (int j = 0; j < n; j++) cout << j << " ";
    cout << endl;

    for (int i = 0; i < n; i++) {
        cout << i << "| ";
        for (int j = 0; j < n; j++) cout << matrix[i][j] << " ";
        cout << endl;
    }

    cout << "\nThe relation ";
    cout << (isTransitive() ? "IS Transitive" : "IS NOT Transitive");
    cout << " after closure.\n";
}
