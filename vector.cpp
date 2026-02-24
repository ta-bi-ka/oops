#include <iostream>
#include <cstdlib> // Required for malloc and free
#include <iomanip> // Used for formatting output

using namespace std;

class Vector {
private:
    // Data members as required
    int n;              // Stores the dimension of the vector
    double* elements;   // Dynamically allocated array for elements

public:
    // 1. Constructor: Allocates memory and initializes values
    Vector(int dimension, double* arr) {
        n = dimension;
        // Allocate memory using malloc as requested
        elements = (double*)malloc(n * sizeof(double)); 
        
        // Copy array items into the vector elements
        for (int i = 0; i < n; i++) {
            elements[i] = arr[i];
        }
    }

    // 2. Destructor: Frees memory
    ~Vector() {
        if (elements != nullptr) {
            free(elements); // Free memory using free as requested
        }
    }

    // 3. Function Overloading: ADD
    // Add another vector (passed by reference)
    void add(Vector& v) {
        for (int i = 0; i < n; i++) {
            this->elements[i] += v.elements[i];
        }
    }

    // Add a scalar value
    void add(double value) {
        for (int i = 0; i < n; i++) {
            this->elements[i] += value;
        }
    }

    // Function Overloading: SUBTRACT
    // Subtract another vector (passed by reference)
    void subtract(Vector& v) {
        for (int i = 0; i < n; i++) {
            this->elements[i] -= v.elements[i];
        }
    }

    // Subtract a scalar value
    void subtract(double value) {
        for (int i = 0; i < n; i++) {
            this->elements[i] -= value;
        }
    }

    // Function Overloading: PRODUCT
    // Dot product with another vector (Returns a double)
    double product(Vector& v) {
        double sum = 0.0;
        for (int i = 0; i < n; i++) {
            sum += (this->elements[i] * v.elements[i]);
        }
        return sum;
    }

    // Scalar multiplication
    void product(double value) {
        for (int i = 0; i < n; i++) {
            this->elements[i] *= value;
        }
    }

    // 4. Other Member Functions
    void set_element(int index, double value) {
        if (index >= 0 && index < n) {
            elements[index] = value;
        }
    }

    double get_element(int index) {
        if (index >= 0 && index < n) {
            return elements[index];
        }
        return 0.0; // Return 0 or handle error if index is out of bounds
    }

    void display() {
        cout << "[";
        for (int i = 0; i < n; i++) {
            cout << elements[i];
            if (i < n - 1) cout << ", ";
        }
        cout << "]" << endl;
    }
};

// Sample Main Function (as provided in the document)
int main() {
    double arr1[] = {1.2, 2.3, 3.4, 4.5};
    Vector v1(4, arr1);
    cout << "Vector v1: ";
    v1.display(); 

    double arr2[] = {5.0, 6.0, 7.0, 8.0};
    Vector v2(4, arr2);
    cout << "Vector v2: ";
    v2.display(); 

    v1.add(v2);
    cout << "After adding v2 to v1: ";
    v1.display(); 

    v1.add(2.0);
    cout << "After adding scalar 2.0 to v1: ";
    v1.display(); 

    v1.subtract(v2);
    cout << "After subtracting v2 from v1: ";
    v1.display(); 

    v1.subtract(1.5);
    cout << "After subtracting scalar 1.5 from v1: ";
    v1.display(); 

    double dotProduct = v1.product(v2);
    cout << "Dot product of v1 and v2: " << dotProduct << endl; 

    v1.product(3.0);
    cout << "After multiplying v1 with scalar 3.0: ";
    v1.display(); 

    return 0;
}