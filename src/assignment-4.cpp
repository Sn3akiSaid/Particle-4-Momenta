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
  // Part 3.
  // Creating list of particles: 
  Particle electron1("Electron #1", 10.0, 1.0, 2.0, 3.0);
  Particle electron2("Electron #2", 5.0,1.2,3.1,3);
  Particle muon1("Muon #1", 12, 3.1,4.2,3);
  Particle muon2("Muon #2", 12, 3.1,4.2,3);
  Particle tau1("Tau #1", 12, 3.1,4.2,3);
  Particle tau2("Tau #2", 12, 3.1,4.2,3);
  // Addint them to test vector
  std::vector<Particle> particles;
  particles.push_back(electron1);
  particles.push_back(electron2);
  particles.push_back(muon1);
  particles.push_back(muon2);
  particles.push_back(tau1);
  particles.push_back(tau2);
  electron1.print_data();
  electron2.print_data();
  
  // Summing 4-momenta of the two electrons
  Particle combinedElectron = electron1 + electron2;
  combinedElectron.print_data();
  // Dot product of two muons
  double muonDotProduct = muon1.dot_product(muon2);
  
  std::cout<<muonDotProduct<<std::endl;
  // Assignment of first electron to new electron
  Particle newElectron;
  newElectron = electron1;
  std::cout << "\nNew electron assigned from Electron #1" << std::endl;
  newElectron.print_data();

  // Copy constructor of first muon to new muon
  Particle newMuon(muon1);
  std::cout <<"\nNew Muon copy constructed from Muon #1" <<std::endl;
  newMuon.print_data();

  // Move assignment
  // Create new tau and move assign Tau #1 to the new one
  Particle newTau("Tau #3", 50.0, 5.0, 6.0, 7.0);
  std::cout<<"\nNew tau:"<< std::endl;
  newTau.print_data();
  // Move assign
  newTau = std::move(tau1);
  std::cout<<"\nNew tau after move assignment:"<<std::endl;
  newTau.print_data();

  // Move constructor to replace
  particles[4] = std::move(tau2);
  std::cout << "\nMoving Tau #2 into vector element originally holding Tau #1" <<std::endl;
  particles[4].print_data();
  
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
