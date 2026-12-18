// PHYS30762 Object-Oriented Programming in C++
// Assignment 4: FourMomentum Class Implementation

// This file contains the functional logic for managing four-momentum 
// data on the heap. It implements the Rule of Five to handle deep 
// copying and efficient data moving, ensuring the underlying vector 
// pointer is always correctly managed. Additionally, it defines the 
// mathematical operations for adding vectors and calculating dot 
// products, along with validation checks in the getters and setters 
// to maintain physical consistency.

// Satya Napierzynska 01/04/26

#include<iostream>
#include<string>
#include<vector>
#include "../include/Four-momentum.h"

using namespace std;

// Default constructor
FourMomentum::FourMomentum()
{
    // Allocate an empty vector or one with zeros
    four_momentum = new vector<double>{0.0, 0.0, 0.0, 0.0};
}

// Parameterised constructor implementation
FourMomentum::FourMomentum(double E, double px, double py, double pz)
{
    // Allocate a new vector on the heap and store its address in the pointer
    four_momentum = new vector<double>();
    // Pushback all components in correct order
    four_momentum->push_back(E);
    four_momentum->push_back(px);
    four_momentum->push_back(py);
    four_momentum->push_back(pz);
}

// Copy constructor for deep copying
FourMomentum::FourMomentum(const FourMomentum &v)
{
    cout << "calling copy constructor" << endl;
    // Initialising null pointer
    four_momentum = nullptr;
    // Check to see if other objct actually has a vector to copy
    if(v.four_momentum != nullptr)
    {
        // Allocate a brand new vector on the heap and copy data into it
        four_momentum = new vector<double>(*v.four_momentum);
    }
}

// Move constructor to steal data
FourMomentum::FourMomentum(FourMomentum &&v) noexcept
{
    cout << "calling move constructor" << endl;
    // Steal the data
    four_momentum = v.four_momentum;
    // Destroy old object
    v.four_momentum = nullptr;
}

// Copy assignment for deep copying
FourMomentum & FourMomentum::operator=(const FourMomentum &v)
{
    cout << "calling copy assignment" << endl;
    // Check if P1 (four momentum 1) = P2 (four momentum 2)
    if(&v == this)return *this;
    // Delete old vector before taking the new one
    delete four_momentum;
    four_momentum = nullptr;
    if(v.four_momentum != nullptr)
    {
        // Allocate a brand new vector on the heap and copy data into it
        four_momentum = new vector<double>(*v.four_momentum);
    }
    //Return the special pointer to allow P1=P2=P3
    return *this;
}

// Move assignemnt
FourMomentum & FourMomentum::operator=(FourMomentum &&v) noexcept
{
    cout << "calling move assignment" << endl;
    // Swap the pointers
    swap(four_momentum, v.four_momentum);
    // Return speical pointer that alows P1 = move(P2)
    return *this;
}

// Getters
double FourMomentum::get_E_MeV() const
{
    // Validating four momenentum
    if(four_momentum == nullptr)
    {
        cerr << "Error, null four momentum" << endl;
        return 0.0;
    }
    return (*four_momentum)[0];
}

double FourMomentum::get_px_MeV() const
{
    // Validating four momenentum
    if(four_momentum == nullptr)
    {
        cerr << "Error, null four momentum" << endl;
        return 0.0;
    }
    return (*four_momentum)[1];
}

double FourMomentum::get_py_MeV() const
{
    // Validating four momenentum
    if(four_momentum == nullptr)
    {
        cerr << "Error, null four momentum" << endl;
        return 0.0;
    }
    return (*four_momentum)[2];
}

double FourMomentum::get_pz_MeV() const
{
    // Validating four momenentum
    if(four_momentum == nullptr)
    {
        cerr << "Error, null four momentum" << endl;
        return 0.0;
    }
    return (*four_momentum)[3];
}

vector<double> FourMomentum::get_four_momentum_MeV() const
{
    // Validating four momenentum
    if(four_momentum == nullptr)
    {
        cerr << "Error, null four momentum" << endl;
        return {0.0, 0.0, 0.0, 0.0};
    }
    return *four_momentum;
}

// Setters
void FourMomentum::set_E_MeV(double input_E)
{
     // Validating energy input value
    if (input_E >= 0)
    {
        // derefrencing the pointer to access vector and setting element
       (*four_momentum)[0] = input_E;
    }
    else
    {
        cout << endl;
        cerr << "Invalid standard model particle energy" << input_E << endl;
    }
}

void FourMomentum::set_px_MeV(double input_px)
{
    // Validating momentum input value
    if (input_px >= -3e14 && input_px <= 3e14)
    {
        // derefrencing the pointer to access vector and setting element
       (*four_momentum)[1] = input_px;
    }
    else
    {
        cout << endl;
        cerr << "Invalid standard model particle x component of momentum" << input_px << endl;
    }
}

void FourMomentum::set_py_MeV(double input_py)
{
    // Validating momentum input value
    if (input_py >= -3e14 && input_py <= 3e14)
    {
        // derefrencing the pointer to access vector and setting element
       (*four_momentum)[2] = input_py;
    }
    else
    {
        cout << endl;
        cerr << "Invalid standard model particle y component of momentum" << input_py << endl;
    }
}

void FourMomentum::set_pz_MeV(double input_pz)
{
    // Validating momentum input value
    if (input_pz >= -3e14 && input_pz <= 3e14)
    {
        // derefrencing the pointer to access vector and setting element
       (*four_momentum)[3] = input_pz;
    }
    else
    {
        cout << endl;
        cerr << "Invalid standard model particle z component of momentum" << input_pz << endl;
    }
}

// Operator Overloading, summing two different four momenta
FourMomentum operator+(const FourMomentum & v1, const FourMomentum & v2)
{
    // Validate if both pointers exist before dereferencing
    if (v1.four_momentum == nullptr || v2.four_momentum == nullptr) 
    {
        std::cerr << "Error, null four momentum" << std::endl;
        return {0.0, 0.0, 0.0, 0.0};
    }
    // Returns new four momentum object with the new summed result
    // Accessing private 'four_momentum' directly because of 'friend' status 
    return FourMomentum((*v1.four_momentum)[0] + (*v2.four_momentum)[0],
                        (*v1.four_momentum)[1] + (*v2.four_momentum)[1],
                        (*v1.four_momentum)[2] + (*v2.four_momentum)[2],
                        (*v1.four_momentum)[3] + (*v2.four_momentum)[3]);
}

// The dot product function of two four momenta
double dot_product(const FourMomentum &v1, const FourMomentum &v2)
{
    if (v1.four_momentum == nullptr || v2.four_momentum == nullptr) 
    {
        std::cerr <<  "Error, null four momentum" << std::endl;
        return 0.0;
    }
    // Dot product = E1*E2 - (px1*px2 + py1*py2 + pz1*pz2)
    return ((*v1.four_momentum)[0] * (*v2.four_momentum)[0] -
            ((*v1.four_momentum)[1] * (*v2.four_momentum)[1] + 
            (*v1.four_momentum)[2] * (*v2.four_momentum)[2] +
            (*v1.four_momentum)[3] * (*v2.four_momentum)[3]));
}

