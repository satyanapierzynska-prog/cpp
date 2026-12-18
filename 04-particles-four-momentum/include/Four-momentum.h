// PHYS30762 Object-Oriented Programming in C++
// Assignment 4: Class Specification

// This header file defines the interface for the FourMomentum class, 
// which encapsulates the energy and momentum components of a particle. 
// It declares a private pointer to a dynamically allocated vector 
// for internal data storage and establishes the prototypes for the 
// Rule of Five to manage this heap memory. Additionally, the file 
// outlines the public getters, setters, and friend functions 
// required for relativistic calculations, providing a blueprint for 
// the functional implementation detailed in the source file.

// Satya Napierzynska 01/04/26

#include<iostream>
#include<string>
#include<vector>
#include<memory>

using namespace std;

class FourMomentum
{
    private:
    // Implement four-momentum as a pointer to a dynamically allocated vector
    vector<double> *four_momentum;

    public:
    // Default constructor
    FourMomentum();
    // Parameterised constructor
    FourMomentum(double E, double px, double py, double pz);
    // Rule of 5
    FourMomentum(const FourMomentum &v); // Copy constructor
    FourMomentum(FourMomentum &&v) noexcept; // Move constructor
    FourMomentum & operator=(const FourMomentum &v); // Copy assignment
    FourMomentum & operator=(FourMomentum &&v) noexcept; // Move assignment
    ~FourMomentum(){cout << "Calling destructor" << endl;} // Destructor

    // Getters
    double get_E_MeV() const;
    double get_px_MeV() const;
    double get_py_MeV() const;
    double get_pz_MeV() const;
    vector<double> get_four_momentum_MeV() const;

    // Setters
    void set_E_MeV(double input_E);
    void set_px_MeV(double input_px);
    void set_py_MeV(double input_py);
    void set_pz_MeV(double input_pz);

    // Overloading friends function that calculates vector sum of two vectors
    friend FourMomentum operator+(const FourMomentum &v1, const FourMomentum &v2);
    // Friend function that calculates the dot product
    friend double dot_product(const FourMomentum &v1, const FourMomentum &v2);


};