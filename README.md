# C++ for Physicists (PHYS30762)

My assignments from the PHYS30762 C++ module at the University of Manchester.
Each assignment is in its own folder with its own README.

| Folder | What it does |
|---|---|
| [assignment-1](assignment-1) | Bohr model: energy of the photon emitted when an electron changes level, with careful input checking |
| [assignment-2](assignment-2) | Reads course marks from a data file and works out the mean, standard deviation and standard error |
| [assignment-3](assignment-3) | Radioactive sources and detectors, written with classes |
| [assignment-4](assignment-4) | Particles and four-momentum vectors, following the Rule of Five |
| [assignment-5](assignment-5) | Leptons with four-momentum stored using smart pointers (class files only) |

## How to compile and run

Assignment 1 and 2:

```
cd assignment-1
g++ -std=c++17 -o assignment1 Assignment-1.cpp
./assignment1
```

```
cd assignment-2
g++ -std=c++17 -o assignment2 assignment-2.cpp
./assignment2
```

Assignment 3:

```
cd assignment-3
g++ -std=c++17 -o assignment3 assignment3.cpp Detector.cpp Source.cpp
./assignment3
```

Assignment 4:

```
cd assignment-4
g++ -std=c++17 -o assignment4 assignment4.cpp src/Particle.cpp src/Four-momentum.cpp -I include
./assignment4
```
