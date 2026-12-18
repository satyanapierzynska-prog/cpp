// Assignment 1 - PHYS30762
// Uses Bohr's energy level formula delatE = 13.6 * (Z*2) * ((1.0/n_j^2)-(1.0/n_i^2))
// in eV, to calculate the photon electron transition energies. Prompts the user for and  
// validates atomic number, initial and final quantum numbers, and wether they would like 
// the units to be in Joules or eV. Allows repeated calculations.

//Satya Napierzynska, 13/02/26

#include<iostream>
#include<iomanip>
#include <limits>
#include <string>
#include <stdexcept>

// Declaring constant electron volt
const double e_V = 1.60218e-19;

// Declaring fucntions
double photonenergy_ev(int Z, int n_i, int n_j);
int valid_integer();
int valid_quantum_number(int n_i);
char valid_units();
char valid_char();

int main()
{ 
  std::cout<<"Photon energy calculator using Bohr model! "<<std::endl;
  while (true)
  {
    // Get and validate atomic number
    std::cout <<"Enter the atomic number: "<<std::endl;
    int Z = valid_integer();

    // Get and validate inital quantum number
    std::cout <<"Enter the inital quantum number: "<<std::endl;
    int n_i = valid_integer();

    // Get and validate final quantum number
    std::cout<<"Enter the final quantum number: "<<std::endl;
    int n_j = valid_quantum_number(n_i);
    
    //Calculates photon energy result in eV
    double answer = photonenergy_ev(Z, n_i, n_j);

    // Asks user for units and displays corresponding answer
    std::cout<<"Would you like the answer in J(j) or eV(e): "<<std::endl;
    char units = valid_units();
    if (units == 'e')
    {
      std::cout<<"Photon energy: "<<std::setprecision(4)<<answer<< "eV"<<std::endl;
    }
    else
    {
      std::cout<<"Photon energy: "<<std::setprecision(4)<< answer * e_V << "J"<<std::endl;
    }

    // Allows user to use calaculator again
    std::cout<<"Would you like to calculate another? Enter yes(y), no(n): "<<std::endl;
    char again = valid_char();
    if(again == 'n')
    {
      break;
    }
  }
  std::cout<<"Thank you!";
  return 0;
}

// Function that finds photon energy in eV for specific Z, n_i,n_j using Bohr formula
double photonenergy_ev(int Z, int n_i, int n_j)
  {
    double energy_ev = 13.6 * (Z * Z) * ((1.0/(n_j*n_j))-(1.0/(n_i*n_i)));
    return energy_ev;
  }

//Integer validation function that ensures input is a valid integer
int valid_integer()
{
  std::string line;
  int number;
  while(true)
  {
    // Reads the entire input line as text to avoid leftover characters in buffer
    std::getline(std::cin, line);
    try
    {
      size_t character_count = 0;
      // std::stoi converts string to int and stores the number of characters used for integer
      number = std::stoi(line, &character_count);
      // If number of characters used != total string(line) length, extra characters + symbols 
      if (character_count != line.length())
      {
        // Throw command forces program to skip to catch line
        throw std::invalid_argument("Invalid symbols used");
      }
      // Ensures the number is positive 
      if (number <= 0)
      {
        std::cout<<"Invalid, please enter a positive integer: "<<std::endl;
        continue; // Restarts the loop
      }
      return number; // Exists function with valid integer
    }
    // Catched inputs with non integer values within line
    catch (const std::invalid_argument&) 
    {
      std::cout<<"Invalid input, only integers (no decimals or letters): "<<std::endl;
    }
    // Handles out-of-range errors thrown by std::stoi
    catch (const std::out_of_range&)
    {
      std::cout<<"Invalid input, out of range: "<<std::endl;
    }
  }
}

// Function that ensures the final quanutm number = valid integer & <= inital quantum number 
int valid_quantum_number(int n_i)
{ 
  int n_j = valid_integer();
  while(n_j >= n_i)
  {
    std::cout<<"Invalid input, please enter an integer < inital quantum number: "<<std::endl;
    n_j = valid_integer();
  }
  return n_j;
}

// Function that ensures the user enters only 'j' or 'e'
char valid_units()
{
  std::string line;
  while(true)
  {
    // Reads the full line of input
    std::getline(std::cin, line);
    // Only accepts one correct character input
    if (line.length() == 1 && (line[0] == 'j' || line[0] == 'e'))
    {
      return line[0];
    }
    std::cout<<"Invalid input, please enter j or e: "<<std::endl;
  }
}

// Function ensures user only enters 'y' or 'n' same logic as last one 
char valid_char()
{
  std::string line;
  while(true)
  {
    std::getline(std::cin, line);
    if (line.length() == 1 && (line[0] == 'y' || line[0] == 'n'))
    {
      return line[0];
    }
    std::cout<<"Invalid input, please enter y or n: "<<std::endl;
  }
}