#include <bits/stdc++.h>
using namespace std;

class Figure
{
    int row;
    int col;
    string name;
    int **matrix;

public:
    Figure()
    {
        row = 0;
        col = 0;
        name = "";
        matrix = nullptr;
    }
    Figure(int r, int c, int array[])
    {
        row = r;
        col = c;
        if (r * c == 6)
        {
            name = "Triangle2D";
        }
        else if (r * c == 4)
        {
            name = "line2D";
        }
        else if (r * c == 12)
        {
            name = "Rectangle2D";
        }
        matrix = new int *[row];
        int k = 0;
        for (int i = 0; i < row; i++)
        {
            matrix[i] = new int[col];
            for (int j = 0; j < col; j++)
            {
                matrix[i][j] = array[k++];
            }
        }
    }

 Figure(const Figure &other)
    {
        row = other.row;
        col = other.col;
        name = other.name;
        if (other.matrix == nullptr)
        {
            matrix = nullptr;
            return;
        }
        matrix = new int *[row];
        for (int i = 0; i < row; i++)
        {
            matrix[i] = new int[col];
            for (int j = 0; j < col; j++)
            {
                matrix[i][j] = other.matrix[i][j];
            }
        }
    }



    ~Figure()
    {
        if (matrix == nullptr)
            return;
        for (int i = 0; i < row; i++)
        {
            delete[] matrix[i];
        }
        delete[] matrix;
        matrix = nullptr;

        cout << name << " has been destroyed." << endl;
    }

    string getname()
    {
        return name;
    }

    int getsum()
    {
        int sum = 0;

        if (matrix == nullptr)
        {
            return 0;
        }
        for (int i = 0; i < row; i++)
        {
            for (int j = 0; j < col; j++)
            {
                sum += matrix[i][j];
            }
        }
        return sum;
    }
    int getsum(int r, int c, int array[])
    {
        int sum = 0;
        if (r > row || c > 2)
        {
            cout << "Invalid dimensions for sum calculation." << endl;
            return -1;
        }
        for (int i = 0; i < r * c; i++)
        {
            sum += array[i];
        }
        return sum;
    }
};

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    cout << "Creating fig1 (Triangle2D) with 3 rows and 2 columns." << endl;
    Figure fig1(3, 2, arr);
    cout << "Figure name: " << fig1.getname() << endl;
    cout << "Sum of elements in fig1: " << fig1.getsum() << endl;

    cout << "Sum of elements for first 2 rows: " << fig1.getsum(2, 2, arr) << endl;
    cout << "Cloning fig1 to create clone." << endl;
    Figure clone = fig1;
    cout << "Cloned Figure name: " << clone.getname() << endl;
    cout << "Sum of elements in cloned figure: " << clone.getsum() << endl;
    cout << "Default constructor" << endl;
    Figure defaultFig;
    cout << "Default Figure name: " << defaultFig.getname() << endl;
    cout << "Sum of elements in default figure: " << defaultFig.getsum() << endl;

    
    return 0;
}