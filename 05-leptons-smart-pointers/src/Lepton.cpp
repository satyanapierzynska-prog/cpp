
#include<iostream>
#include<string>
#include<vector>
#include "../include/Lepton.h"


using namespace std;

// Parametrised constructor 
Lepton::Lepton(double input_mass, double E, double px, double py, double pz): 
               mass{input_mass}
{
    // Allocating FourMomentum to heap using smart pointer
    four_momentum = make_unique<FourMomentum>(E, px, py, pz);
}

// Copy constructor for deep copying - creates clone of name, mass and data inside unique pointer
Lepton::Lepton(const Lepton &l) : mass{l.mass}
{
    cout << "calling copy constructor" << endl;
    // Check if source object has a four momenutm to copy
    if(l.four_momentum)
    {
        // Unique pointer can't be copied, so derefrencing the source *l.four_momentum
        // and create a brand new FourMomentum object
        four_momentum = make_unique<FourMomentum>(*l.four_momentum);
    }
}

// Move constructor, transfers ownership of the unique_ptr from a temporary lepton
Lepton::Lepton(Lepton &&l) noexcept : mass{l.mass}
{
    cout << "calling move constructor" << endl;
    // Ownership of four momentum is transferred here as data is copied from
    // l.four_momentum and l.four_momentum becomes null ptr here
    four_momentum = move(l.four_momentum);
}

// Copy assignment, updates an exisitng Lepton using data from another
Lepton& Lepton::operator=(const Lepton &l)
{
    cout << "calling copy assignment" << endl;
    // Ensuring we're not copying the object onto itself
    if(&l == this) return *this;
    // Delete old vector before taking the new one
    mass = l.mass;
    if(l.four_momentum)
    {
        // make_unique replaces exisitng object, freeing up old memory
        four_momentum = make_unique<FourMomentum>(*l.four_momentum);
    }
    //Return the special pointer that allows a=b=c
    return *this;
}

// Move assignemnt, transfers ownership between two expsisitng lepton objects
Lepton& Lepton::operator=(Lepton &&l) noexcept
{
    cout << "calling move assignment" << endl;
    // Ensuring we're not copying the object onto itself
    if(&l == this) return *this;
    mass = l.mass;
    // Steal the pointer ownership from l, automatically releasing memory from l
    four_momentum = move(l.four_momentum);
    // Return speical pointer
    return *this;
}

// Getters
FourMomentum Lepton::get_four_momentum_MeV() const
{
    return *four_momentum;
}

double Lepton::get_mass_MeV() const
{
    return mass;
}

// Setters

void Lepton::set_mass_MeV(const double input_mass)
{
    // Validating mass
    if (input_mass > 0 && input_mass <= 1.73e11)
    {
        mass = input_mass;
    }
    else
    {
        cout << endl;
        cerr << "Invalid standard model particle mass" << input_mass << endl;
    }
}