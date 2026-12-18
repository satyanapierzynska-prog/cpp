// PHYS30762 Object-oriented programming in C++
// Assignment 3: Source Class Header

// This header file declares the Source class, which represents the 
// radioactive isotopes used in the simulation. It stores the chemical 
// signature, the date of acquisition, its initial activity, and a 
// unique numeric identifier to ensure data integrity during processing.

// Satya Napierzynska 14/03/26

#include<iostream>
#include<string>

using namespace std;

class Source
{
    private:

    // member variables, source; type, date + activity at aquisition and identifier
    string type {"Ghost"};
    string date{"Ghost"};
    int activity{0};
    int identifier{0};

    public:
    Source() = default; // Constructor

    ~Source(){} // Destructor

    // Getters
    string get_type();
    string get_date();
    int get_activity_in_Bqperkg();
    int get_identifier();

    // Setters
    void set_type(string input_type);
    void set_date(string input_date);
    void set_activity_in_Bqperkg(int input_activity);
    void set_identifier(int input_identifier);

    // Other
    void print_data();

};