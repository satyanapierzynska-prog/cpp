// PHYS30762 Object-oriented programming in C++
// Assignment 3: Detector Class Header

// This header file declares the Detector class, which represents the 
// hardware used in the radiation simulation. It manages the state 
// of the detector, including its classification and power status, 
// and provides the interface for retrieving measurement data.

// Satya Napierzynska 14/03/26

#include<iostream>
#include<string>
#include"Source.h"

using namespace std;

class Detector
{
    private:

    // member variables, source; type, status(on/off) and n_0 of counts
    string type {"Ghost"};
    bool status{false};
    int counts{0};

    public:
    Detector() = default; // Constructor

    ~Detector(){} // Destructor

    // Getters
    string get_type();
    bool get_status();
    int get_counts(Source & source);

    // Setters
    void set_type(string input_type);
    void set_status(bool input_status);
};