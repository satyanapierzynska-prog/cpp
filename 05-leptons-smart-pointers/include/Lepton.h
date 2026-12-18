
#include<iostream>
#include<string>
#include<vector>
#include<memory>
#include"FourMomentum.h"

using namespace std;

class Lepton
{
    protected:
    double mass {0.0};
    unique_ptr<FourMomentum> four_momentum;

    public:

    // Constructors
    Lepton() = default; // Default
    Lepton(double input_mass, double E, double px, double py, double pz);

    // Rule of 5
    Lepton(const Lepton &p); // Copy constructor
    Lepton(Lepton &&p) noexcept; // Move constructor
    Lepton& operator=(const Lepton &p); // Copy assignment
    Lepton& operator=(Lepton &&p) noexcept; // Move assignment
    ~Lepton(){cout << "Calling destructor" << endl;} // Destructor

    // Getters
    double get_mass_MeV() const;
    FourMomentum get_four_momentum_MeV() const;

    // Setters
    void set_mass_MeV(const double input_mass);

};