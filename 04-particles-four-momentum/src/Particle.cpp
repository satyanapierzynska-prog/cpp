// PHYS30762 Object-Oriented Programming in C++
// Assignment 4: Particle Class Implementation

// including the constructors and specialized functions for the 
// Rule of Five. It manages the copying and moving of particle data, 
// ensuring that the composed FourMomentum object is correctly 
// handled during memory transitions. The implementation also 
// includes validation logic within the setters to ensure that 
// only valid Standard Model particle names and mass values 
// are assigned to the object.

// Satya Napierzynska 01/04/26

#include<iostream>
#include<string>
#include<vector>
#include "../include/Particle.h"


using namespace std;

// Copy constructor, perfomrs deep copy of particle object
Particle::Particle(const Particle &p) : 
name{p.name}, mass{p.mass}, four_momentum{p.four_momentum}
{
    cout << "Calling copy constructor" << endl;
}

// Move constructor, efficiently moves data into a temporary particle object
Particle::Particle(Particle &&p) noexcept : 
name{p.name}, mass{p.mass}, four_momentum{p.four_momentum}
{
    cout << "Calling move constructor" << endl;
}

// Copy assingment operatro handles assignment between two different particle object
Particle& Particle::operator=(const Particle &p)
{
    cout << "Calling copy assignment" << endl;
    // Check if x1 = x2
    if(&p == this) return *this;
    // Copy memeber data
    name = p.name;
    mass = p.mass;
    four_momentum = p.four_momentum;
    return *this; // Return special pointer
}

// Move assignment
Particle& Particle::operator=(Particle &&p) noexcept
{
    cout << "Calling move assignment" << endl;
    // Transfer data to 'this' and moves old data to 'p'
    swap(name, p.name);
    swap(mass, p.mass);
    swap(four_momentum, p.four_momentum);
    return *this; // Return special pointer
}

// Getters
FourMomentum Particle::get_four_momentum_MeV() const
{
    return four_momentum;
}

string Particle::get_name() const
{
    return name;
}

double Particle::get_mass_MeV() const
{
    return mass;
}

// Setters
void Particle::set_name(const string input_name)
{
    if (input_name == "electron" ||input_name == "muon" || 
    input_name == "tau" || input_name == "electron neutrino" ||
    input_name == "muon neutrino" ||input_name == "tau neutrino" ||
    input_name == "up" ||input_name == "charm" ||input_name == "top" ||
    input_name == "down" ||input_name == "strange" ||
    input_name == "bottom" ||input_name == "gluon" ||
    input_name == "photon" ||input_name == "w boson" ||
    input_name == "z boson" ||input_name == "higgs boson")
    {
        name = input_name;
    }
    else
    {
        cout << endl;
        cerr << "Invalid standard model particle type" << input_name << endl;
    }
}

void Particle::set_mass_MeV(const double input_mass)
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
