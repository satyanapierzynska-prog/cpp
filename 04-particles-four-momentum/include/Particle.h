// PHYS30762 Object-Oriented Programming in C++
// Assignment 4: Particle Class Specification

// This header file defines the Particle class, which acts as a 
// template for creating and managing physical particles. It 
// declares the private data members for the particle's name, 
// mass, and kinematic data stored in a FourMomentum object. 
// The file also lists the prototypes for the Rule of Five and 
// basic getters and setters, providing a clear map for the 
// specific functional logic implemented in the source file.

// Satya Napierzynska 01/04/26

#include<iostream>
#include<string>
#include<vector>
#include"Four-momentum.h"

using namespace std;

class Particle
{
    private:
    string name {"Ghost"};
    double mass {0.0};
    FourMomentum four_momentum;

    public:

    // Constructor
    Particle() = default;
    Particle(string input_name, double input_mass, double E, double px, double py, double pz): 
    name{input_name}, mass{input_mass}, four_momentum{E, px, py, pz}{}

    // Rule of 5
    Particle(const Particle &p); // Copy constructor
    Particle(Particle &&p) noexcept; // Move constructor
    Particle& operator=(const Particle &p); // Copy assignment
    Particle& operator=(Particle &&p) noexcept; // Move assignment
    ~Particle(){cout << "Calling destructor" << endl;} // Destructor

    // Getters
    string get_name() const;
    double get_mass_MeV() const;
    FourMomentum get_four_momentum_MeV() const;

    // Setters
    void set_name(const string input_name);
    void set_mass_MeV(const double input_mass);

};