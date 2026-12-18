// PHYS30762 Object-Oriented Programming in C++
// Assignment 4: Main

// This program executes a comprehensive test suite for the Particle and 
// FourMomentum classes, focusing on operator overloading and dynamic memory 
// management. It populates a vector with diverse particle data to simulate 
// relativistic interactions, specifically calculating four-vector sums and 
// Minkowski dot products via specialized friend functions. Furthermore, 
// the code explicitly demonstrates the "Rule of Five" by triggering copy 
// assignments, copy constructors, and move semantics. These operations 
// ensure that the composed heap allocated memory is correctly managed, 
// duplicated, or transferred, with console logs verifying the lifecycle 
// of each object throughout the execution.

// Satya Napierzynska 01/04/26

#include<iostream>
#include<string>
#include<vector>
#include"include/Particle.h"

using namespace std;

int main()
{
    // Create Particle vector
    vector<Particle> particles;
    // Format = (name, mass, E, pc, py, pz) pushing back vector components
    particles.push_back(Particle("electron", 0.511, 200, -22, 5, -12));
    particles.push_back(Particle("electron", 0.511, -100, 52, 10, 0));
    particles.push_back(Particle("muon", 105.6, -300, 67, -80, 400));
    particles.push_back(Particle("muon", 105.6, 10, 167, 0, -423));
    particles.push_back(Particle("muon", 105.6, 4-5, 200, 7, 0));
    particles.push_back(Particle("muon", 105.6, 0, 22, 67, 69));
    particles.push_back(Particle("tau", 1776.8, -250, 22, 22, -22));
    particles.push_back(Particle("tau", 1776.8, 19, 160, -300, 44));

    // Retrieve FourMomentum objects for the first two electrons
    FourMomentum electron_1 = particles[0].get_four_momentum_MeV();
    FourMomentum electron_2 = particles[1].get_four_momentum_MeV();
    // Sum the four-momenta of the two electrons using the overloaded operator '+'
    FourMomentum electron_sum = electron_1 + electron_2;

    cout << endl;
    cout << "Four momentum sum of the two electrons is  (" << 
     electron_sum.get_E_MeV() << "," << electron_sum.get_px_MeV() << "," <<
     electron_sum.get_py_MeV() << "," << electron_sum.get_pz_MeV() << ") MeV" << endl;
    cout << endl;

    // Retrieve FourMomentum objects for the first two muons
    FourMomentum muon_1 = particles[2].get_four_momentum_MeV();
    FourMomentum muon_2 = particles[3].get_four_momentum_MeV();
    // Calculate the dot product using Fourmomenutm friend function
    double dotProduct = dot_product(muon_1, muon_2);

    cout << endl;
    cout << "Dot product of the four momentum of the frist two muons is " << dotProduct << endl;
    cout << endl;
    
    cout << "Rule of 5 test" << endl;

    // Copy assingment so new_electron = first electron
    // Creating new blank electron
    Particle new_electron;
    // Copying information from the first electron into new_electron
    new_electron = particles[0];

    // Copy constructor assingment so copy_muon = deep copy of first muon
    Particle copy_muon(particles[2]);

    // Move constructor assingmentwhere move_antielectron steals antielectrons memory
    Particle antielectron("antielectron", 0.511, 99, 20, 100, 55);
    // Moving data from antielectron to another antielectron causing antielectron to become empty
    Particle move_antielectron(std::move(antielectron));

    // Move assingment so a swaps and steals memory from b
    Particle antimuon("antimuon", 105.6, 33, 22, -5, -200);
    Particle move_antimuon;
    // Move data from antimuon to move_antimuon
    move_antimuon = std::move(antimuon);

    return 0;
}
