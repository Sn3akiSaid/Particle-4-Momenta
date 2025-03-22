// PHYS 30762 Programming in C++
// Assignment 4
// Practice special functions and operators in C++ classes
// Note that the hints in the skeleton are given to help you
// in case of doubt, the official guidance/marking scheme is on the slides on BB 

#include<iostream>
#include<string>
#include<vector>
#include<cmath>
#include"particle.h"
using std::string;

// Beginning of particle class


// Implementation of functions goes here

// End of particle class and associated member functions

// Main program
int main()
{

  // Create the following particles: 
  Particle electron1("electron", 10.0, 1.0, 2.0, 3.0);
  electron1.print_data();
  Particle electron2("electron", 5.0,1.2,3.1,3);
  electron2.print_data();
  Particle combined = electron1 + electron2;
  combined.print_data();
  
  Particle muon1("muon", 12, 3.1,4.2,3);
  Particle muon2("muon", 12, 3.1,4.2,3);
  std::cout<<muon1.dot_product(muon2)<<std::endl;
  // two electrons, four muons
  // Use the parameterised constructor to do these

  // Print out the data from all the particles 

  // Sum the four-momenta of the two electrons 
  // Take the dot product of the two four-muons
  // Assignment operator of the first electron to a new electron
  // Copy constructor of the first muon to a new muon
  // Assign the first tau to another different tau using the move assignment 
  // Move the second tau into the first tau using the move constructor 

  // Here or at the end of each step, print the new particle info including memory location
  // to convince yourself that you have used all special functions and operations correctly

  return 0;
}
