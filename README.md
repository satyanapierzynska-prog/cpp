# C++ for Physicists (PHYS30762)

My assignments from the PHYS30762 C++ module at the University of Manchester.
Each assignment is in its own folder with its own README.

| Assignment | Folder | What it does |
|---|---|---|
| 1 | [01-bohr-photon-energy](01-bohr-photon-energy) | Bohr model: energy of the photon emitted when an electron changes level, with careful input checking |
| 2 | [02-course-marks-stats](02-course-marks-stats) | Reads course marks from a data file and works out the mean, standard deviation and standard error |
| 3 | [03-radioactive-sources-detectors](03-radioactive-sources-detectors) | Radioactive sources and detectors, written with classes |
| 4 | [04-particles-four-momentum](04-particles-four-momentum) | Particles and four-momentum vectors, following the Rule of Five |

## How to compile and run

Assignments 1 and 2:

```
cd 01-bohr-photon-energy
g++ -std=c++17 -o assignment1 Assignment-1.cpp
./assignment1
```

```
cd 02-course-marks-stats
g++ -std=c++17 -o assignment2 assignment-2.cpp
./assignment2
```

Assignment 3:

```
cd 03-radioactive-sources-detectors
g++ -std=c++17 -o assignment3 assignment3.cpp Detector.cpp Source.cpp
./assignment3
```

Assignment 4:

```
cd 04-particles-four-momentum
g++ -std=c++17 -o assignment4 assignment4.cpp src/Particle.cpp src/Four-momentum.cpp -I include
./assignment4
```
