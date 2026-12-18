//PHYS30762 Object-oriented programming in C++
// Assignment 3: Detector Class Implementation
//
// This file defines the member functions for the Detector class. 
// It handles detector configuration (type and status) and simulates 
// the physical process of taking a measurement by generating random 
// counts based on a source's activity.

// Satya Napierzynska 14/03/26


#include<iostream>
#include<string>
#include"Detector.h"

using namespace std;

string Detector::get_type()
{
    return type;
}

bool Detector::get_status()
{
    return status;
}

int Detector::get_counts(Source & source)
{
    if (status == true)
    {
        // Genrate a random number but one never bigger than the inital activity
        counts = (rand() % source.get_activity_in_Bqperkg());
    }
    else
    {
        counts = 0;
    }
    return counts;
}

void Detector::set_type(string input_type)
{
    if (input_type == "Scintillator" || input_type == "Germanium" ||
    input_type == "Geiger" || input_type == "Scilicon")
    {
        type = input_type;
    }
    else
    {
        cerr << "Invalid detector tpye provided" << input_type << endl;
    }
}

void Detector::set_status(bool input_status)
{
    status = input_status;
}

