// Using rule of 0

// Satya Napierzynska 01/04/26

#include<iostream>
#include<string>
#include<vector>

using namespace std;

class FourMomentum
{
    private:
    // Implement four-momentum as a pointer to a dynamically allocated vector
    vector<double> four_momentum;

    public:
    // Default constructor
    FourMomentum() = default;
    // Parameterised constructor
    FourMomentum(double E, double px, double py, double pz):
    four_momentum{E, px ,py, pz}{};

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