// Particle header
#ifndef PARTICLE_H
#define PARTICLE_H
#include<iostream>
#include<memory>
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
//   std::unique_ptr<std::vector<double>> fourMomentum;
  std::vector<double> *fourMomentum;

public:
  // Constructors
  // Here you need a default constructor, a parameterised constructor and a copy constructor
  Particle() : particleName{"Ghost"},fourMomentum{new std::vector<double>()} 
  {
    // Initialise elements to 0.
    fourMomentum->push_back(0.0); // E/c 
    fourMomentum->push_back(0.0); // px
    fourMomentum->push_back(0.0); // py
    fourMomentum->push_back(0.0); // pz
  };
  // The parameterised constructor dynamically allocates the std::vector containing the four-vector elements
  Particle(const string &pName, double E, double px, double py, double pz) :
           particleName{pName}, fourMomentum{new std::vector<double>()}
            {
            // The parameterised constructor checks the validity of the energy component
            if (E<0) 
            {
                throw std::invalid_argument("Negative energy");
            }
            // Push components in order
            fourMomentum->push_back(E);  
            fourMomentum->push_back(px); 
            fourMomentum->push_back(py); 
            fourMomentum->push_back(pz); 
            }

  // The copy constructor needs to make a deep copy of the std::vector holding the 4-momentum
  Particle(const Particle& other) : particleName(other.particleName)
  {
    fourMomentum = new std::vector<double>(*other.fourMomentum);
  }
  // Assignment operator
  // The assignment operator needs to avoid self-assignment using the *this pointer
  Particle& operator=(const Particle& other)
  {
    if (this != &other)
    {
        particleName = other.particleName;
        delete fourMomentum;
        fourMomentum = new std::vector<double>(*other.fourMomentum);
    } return *this;
  }
  // Destructor
  // The destructor needs to free the memory allocated by the constructor
  ~Particle()
  {
    delete fourMomentum;
    std::cout<<"destroying 4-momentum"<<std::endl;
  }
  // Getter functions (accessors) to individual elements of 4-momentum
  double getE() const
  {
    return fourMomentum->at(0);
  }
  double getPx() const
  {
    return fourMomentum->at(1);
  }
  double getPy() const
  {
    return fourMomentum->at(2);
  }
  double getPz() const
  {
    return fourMomentum->at(3);
  }

  // Setter functions, to change values of 4-momentum 
  void setE(double E)
  {
    if (E<0)
    {
        throw std::invalid_argument("Negative energy detected.");
    }
    (*fourMomentum)[0]=E;
  }
  void setPx(double px)
  {
    (*fourMomentum)[1]=px;
  }
  void setPy(double py)
  {
    (*fourMomentum)[2]=py;
  }
  void setPz(double pz)
  {
    (*fourMomentum)[3]=pz;
  }
  // Move constructor
  // The move constructor needs to correctly steal the memory from the object you're calling it on
  
  // Move assignment operator
  // The move assignment operator needs to correctly reassign the memory from the original object
  
  


  // Make sure you check input validity for the energy in the 4-momentum 

  // Function to print info about a particle 
  // To understand memory management better: can you print the location in memory of the particle?
  // void print_data();
  void print_data() const
  {
    std::cout << "Particle: " << particleName << "\n4-Momentum: ("
              << getE() << ", " 
              << getPx() << ", "
              << getPy() << ", " 
              << getPz() << ")\n";

  }
};

#endif