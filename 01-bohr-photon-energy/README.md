Bohr Model Photon Energy Calculator
Assignment 1 - PHYS30762

This program calculates the energy of a photon emitted during an electron transition in a hydrogen-like atom 
using the Bohr model. The program ensures all physics constraints are met and is able handle any invalid user input.

The energy is calculated using the formula:
ΔE = 13.6 * Z² * (1/n_j² - 1/n_i²),
Z is Atomic number, n_i is the initial quantum level and n_j is the final quantum number

To prevent the program from crashing/allowing invalid inputs, I implemented:
-std::getline instead of standard cin>>, so program read the entire input as a string instead of reading only 
 the start that is valid.
-std::stoi so the program converts the string to an integer and verifies that the entire string was used. 
 This rejects any decimals, trailing characters or special characters
-try-catch blocks to catch conversion errors without terminating the program, allowing the user to try again immediately.
-std::setprecision(4) to output an acceptable amount of integers.