To compile:

g++ -o assignment4 assignment4.cpp src/Particle.cpp src/Four-momentum.cpp -I include
./assignment4

README:

1. Overview and Project Structure

This program is designed to simulate subatomic particles and their relativistic motion. Where a Particle class owns a FourMomentum object. To ensure high performance and proper memory management, the FourMomentum class stores its data on the heap using a pointer to a std::vector<double>. This structure allows the program to demonstrate the Rule of Five, to safely handle deep copying and memory transitions.

To simplify the relativistic math, this simulation uses natural units where the speed of light is set to c=1. Under this convention, energy, mass, and momentum are all expressed in the same units: MeV. A particle's movement is represented as a four-vector in the specific order (E,px, py, pz). When calculating interactions, the program utilizes the Minkowski Metric, where the dot product is defined as E1*E2 -(px1*px2 + py1*py2 + pz1*pz2).

The FourMomentum class acts as the mathematical core, providing overloaded operators like + for vector addition and friend functions for calculating the Minkowski dot product. The Particle class serves as a physical abstraction, containing identifying data such as the particle's name and mass. Both classes include strict validation logic within their "setter" functions. For example, if a user attempts to assign a name that is not a recognized Standard Model particle, or provides a negative energy value, the program will output an error message to the terminal and refuse to update the variable, ensuring the simulation's integrity.

Because this library manages dynamic memory on the heap, it strictly follows the Rule of Five to prevent memory leaks and program crashes. When a particle is copied, the program performs a "Deep Copy" to ensure the new object has its own unique memory space. When a particle is moved using std::move, the program efficiently transfers the memory pointers from the old object to the new one. Users can verify this behavior by observing the "Calling constructor/destructor" messages printed to the console during execution, which track the lifecycle of every object created in the system.

Users who wish to modify the simulation can do so easily within the main() function in assignment4.cpp. New particles can be added to the vector by calling the parameterized constructor with a name, mass, and four-vector components. To perform custom calculations, users can retrieve the FourMomentum from any Particle and apply the provided mathematical operators.

In line with University policy, I’d like to disclose that I used Generative AI as a collaborative tool throughout this project. I specifically used it to help generate the headers, some comments and the README to make everything easier to read. I also used it to help me track down a few tricky errors, memory-related segmentation faults I ran into while setting up the Rule of Five. 
# assignment-5-satyanapierzynska-prog
# assignment-5-satyanapierzynska-prog
