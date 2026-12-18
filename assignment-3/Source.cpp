// PHYS30762 Object-oriented programming in C++
// Assignment 3: Source Class Implementation

// This file defines the member functions for the Source class. 
// It manages the data for radioactive isotopes, including their 
// chemical names, acquisition dates, activity levels (Bq/kg), 
// and unique tracking identifiers.

// Satya Napierzynska 14/03/26

#include<iostream>
#include<string>
#include<sstream>
#include"Source.h"

using namespace std;

string Source::get_type()
{
    return type;
}

string Source::get_date()
{
    return date;
}

int Source::get_activity_in_Bqperkg()
{
    return activity;
}
    
int Source::get_identifier()
{
    return identifier;
}   

// Validates source type
void Source::set_type(string input_type)
{
    if(input_type == "Na-22" ||input_type == "Cs-137" ||input_type == "Co-60" ||
    input_type == "Eu-152" || input_type == "Am-241" || input_type == "Ba-133" ||
    input_type == "Mn-54" || input_type == "Cd-109" || input_type == "Sr-90")
    {
        type = input_type;
        return;
    }
    else
    {
        cerr << "Invalid string tpye provided" << input_type << endl;
    }
}

// Validates date
void Source::set_date(string input_date)
{
    stringstream sts(input_date);
    int day, month, year;
    char dot1, dot2;

    // Exctracts each component of the date
    if (sts >> day >> dot1 >> month >> dot2 >> year)
    {
        // Validates the existnce of the full stops
        if(dot1 != '.' && dot2 != '.' && day >= 1 && day <= 31 && month >= 1 && month <= 12 && year <= 2026)
        {
            date = input_date;
            return;
        }
        else
        {
            cerr << "Invalid date provided" << input_date << endl;
        }
    }
}   

// Validates initial activity
void Source::set_activity_in_Bqperkg(int input_activity)
{
    if (input_activity >= 0 && input_activity <= 9999999)
    {
        activity = input_activity;
    }
    else
    {
        cerr << "Invalid activity provided" << input_activity << endl;
    }
}

// Vaidates identifier
void Source::set_identifier(int input_identifier)
{
    if (input_identifier > 0)
    {
        identifier = input_identifier;
    }
    else
    {
        cerr << "Invalid identifier provided" << input_identifier << endl;
    }
} 

void Source::print_data()
{
  cout << type << ", " << date << ", "<< activity << std::endl;
  return;
}