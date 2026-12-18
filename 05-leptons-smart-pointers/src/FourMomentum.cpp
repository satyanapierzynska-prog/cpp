
#include<iostream>
#include<string>
#include<vector>
#include "../include/FourMomentum.h"

using namespace std;

// Parameterised constructor
FourMomentum::FourMomentum(double E, double px, double py, double pz)
{
    // initialising vector
    four_momentum = {E, px ,py, pz};
}

// Getters
double FourMomentum::get_E_MeV() const
{
    return four_momentum[0];
}

double FourMomentum::get_px_MeV() const
{
    return four_momentum[1];
}

double FourMomentum::get_py_MeV() const
{
    return four_momentum[2];
}

double FourMomentum::get_pz_MeV() const
{
    return four_momentum[3];
}

vector<double> FourMomentum::get_four_momentum_MeV() const
{
    return four_momentum;
}

// Setters
void FourMomentum::set_E_MeV(double input_E)
{
     // Validating energy input value
    if (input_E >= 0)
    {
        // derefrencing the pointer to access vector and setting element
       four_momentum[0] = input_E;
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
       four_momentum[1] = input_px;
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
       four_momentum[2] = input_py;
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
       four_momentum[3] = input_pz;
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
    // Returns new four momentum object with the new summed result
    // Accessing private 'four_momentum' directly because of 'friend' status 
    return FourMomentum(v1.four_momentum[0] + v2.four_momentum[0],
                        v1.four_momentum[1] + v2.four_momentum[1],
                        v1.four_momentum[2] + v2.four_momentum[2],
                        v1.four_momentum[3] + v2.four_momentum[3]);
}

// The dot product function of two four momenta
double dot_product(const FourMomentum &v1, const FourMomentum &v2)
{
    // Dot product = E1*E2 - (px1*px2 + py1*py2 + pz1*pz2)
    double energy = v1.four_momentum[0] * v2.four_momentum[0];
    double momentum = (v1.four_momentum[1] * v2.four_momentum[1] + 
                          v1.four_momentum[2] * v2.four_momentum[2] +
                          v1.four_momentum[3] * v2.four_momentum[3]);
    return energy - momentum;
}
