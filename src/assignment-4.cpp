// PHYS 30762 Programming in C++
// Assignment 4
// Practice special functions and operators in C++ classes
// Note that the hints in the skeleton are given to help you
// in case of doubt, the official guidance/marking scheme is on the slides on BB 

#include<iostream>
#include<string>
#include<vector>
#include<cmath>
#include<stdexcept>
#include"particle.h"
using std::string;

// Beginning of particle class


// Implementation of functions goes here

// End of particle class and associated member functions

// Main program
int main()
{
  // Part 3.
  try
  {
    // Creating list of particles: 
    Particle electron1("Electron #1", 10.0, 1.0, 2.0, -3.0);
    Particle electron2("Electron #2", 5.0, -1.2, 3.1, 20.0);
    Particle muon1("Muon #1", 12.3, 3.1, 4.2, 3);
    Particle muon2("Muon #2", 45.0, 3.1, 4.2, 3);
    Particle tau1("Tau #1", 120.7, 3.1, 4.2, 3);
    Particle tau2("Tau #2", 139.1, 3.1, 4.2, 3);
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
    // Print data of combinedElectron
    combinedElectron.print_data();

    // Dot product of two muons
    // Show muon data first
    muon1.print_data();
    muon2.print_data();

    double muonDotProduct = muon1.dot_product(muon2);
    // Assign dot product of muons and print out result
    std::cout<<"\n\033[4mDot product of Muon #1 and Muon #2\033[0m:\n "
            <<muonDotProduct<< " MeV²"<<std::endl;

    // Assignment of first electron to new electron
    Particle newElectron;
    newElectron = electron1;
    std::cout << "\n\n\033[4mNew electron assigned from Electron #1\033[0m" << std::endl;
    newElectron.print_data();// Prints same as if we did electron1.print_data();

    // Copy constructor of first muon to new muon
    Particle newMuon(muon1);
    std::cout <<"\n\033[4mNew Muon copy constructed from Muon #1\033[0m" <<std::endl;
    newMuon.print_data();

    // Move assignment
    particles[4].print_data();
    particles[5].print_data();
    // Create new tau and move assign Tau #1 to the new one
    Particle newTau("Tau #3", -50.0, 5.0, 6.0, 7.0);
    std::cout<<"\n\033[4mNew tau[0m"<< std::endl;
    newTau.print_data();
    // Move assign
    newTau = std::move(tau1);
    std::cout<<"\n\033[4mNew tau after move assignment\033[0m"<<std::endl;
    newTau.print_data();

    // Move constructor to replace
    particles[4] = std::move(tau2);
    std::cout << "\n\033[4mMoving Tau #2 into vector element originally holding Tau #1.\033[0m" <<std::endl;
    particles[4].print_data();

    // Here or at the end of each step, print the new particle info including memory location
    // to convince yourself that you have used all special functions and operations correctly
  }
  catch(const std::invalid_argument& e)
  {
    std::cerr << "\nError: " << e.what() << std::endl;
  }
  catch(const std::exception& e)
  {
    std::cerr << "\nUnexpected error: " << e.what() << std::endl;
  }
  return 0;
}
