// Particle header
#ifndef PARTICLE_H
#define PARTICLE_H
#include<iostream>
#include<string>
#include<vector>
#include<cmath>

using std::string;

// class fourMomentum
// {
//   private:
//   double E{0.0};
//   double xMomentum{0.0};
//   double yMomentum{0.0};
//   double zMomentum{0.0};
//   std::vector<double*> fourMomentum{4, nullptr};

//   public:
//   fourMomentum() : E{0.0}, xMomentum{0.0}, yMomentum{0.0}, zMomentum{0.0} {}

// };

class Particle
{
private:
  string particleName;
  // Four-vector (a std::vector) goes here
  double E{0.0};
  double xMomentum{0.0};
  double yMomentum{0.0};
  double zMomentum{0.0};
  std::vector<double*> fourMomentum{4, nullptr};

public:
  // Constructors
  // Here you need a default constructor, a parameterised constructor and a copy constructor
  Particle() : particleName{"Ghost"},
               E{0.0},
               xMomentum{0.0},
               yMomentum{0.0},
               zMomentum{0.0},
               fourMomentum{}{};
  // The parameterised constructor needs to dynamically allocate the std::vector containing the four-vector elements
  Particle(const string &pName, double energyIn, double xMomIn, double yMomIn, double zMomIn ,std::vector<double> fourMomentumIn) :
           particleName{pName}, fourMomentum{fourMomentumIn}{}
  // The parameterised constructor also needs to check the validity of the energy component
  // The copy constructor needs to make a deep copy of the std::vector holding the 4-momentum

  // Destructor
  // The destructor needs to free the memory allocated by the constructor
  ~Particle(){std::cout<<"destroy"<<std::endl;}
  // Assignment operator
  // The assignment operator needs to avoid self-assignment using the *this pointer

  // Move constructor
  // The move constructor needs to correctly steal the memory from the object you're calling it on
  
  // Move assignment operator
  // The move assignment operator needs to correctly reassign the memory from the original object
  
  // Getter functions (accessors) to individual elements of 4-momentum

  // Setter functions, to change values of 4-momentum 
  // Make sure you check input validity for the energy in the 4-momentum 

  // Function to print info about a particle 
  // To understand memory management better: can you print the location in memory of the particle?
  // void print_data();

};

#endif