

g++ -o assignment3 assignment3.cpp Detector.cpp Source.cpp


This program is designed to simulate the measurement of radioactive source data. It functions by reading isotope information from the external data file Source.dat, which is then parsed, validated, and stored using custom Source and Detector classes within std::vector containers.

The system implements a validation gate that validates data before processing, including checks for isotope names (e.g., Na-22), acquisition dates and unique identifiers. The program simulates real world constraints by using various detectors(Scintillator, Germanium, Geiger and Silicon) and ensuring that only one is active during a measurement sequence.

The measurement implementation follows stochastic physics principles, where detected counts are generated using a random number generator relative to the source's specific activity (Bq/kg). The code adheres to object-oriented principles, utilising encapsulation to protect private data members.

In accordance with University policy, I disclose the use of Generative AI for the generation of comprehensive code comments to improve readability, and the expansion of the Source.dat file with additional isotope examples to ensure a diverse testing dataset. 