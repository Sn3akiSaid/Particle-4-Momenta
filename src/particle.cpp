#include"particle.h"
#include<iostream>
#include<utility>
#include<stdexcept>
  bool Particle::isValidParticle(const std::string& particleName) const
  {
    return particleName.find("Electron") != std::string::npos || 
           particleName.find("Muon") != std::string::npos ||
           particleName.find("Tau") != std::string::npos ||
           particleName.find("Combined") != std::string::npos;
  }

  Particle::Particle() : particleName{"Ghost"},
               fourMomentum
               (
                std::make_unique<std::vector<double>>(std::initializer_list<double>{0.0,
                                                                                    0.0,
                                                                                    0.0,
                                                                                    0.0})
               )
               {
                // Check fourMomentum element size
                if (fourMomentum->size() != 4)
                {
                 throw std::logic_error("Four-momentum cannot have more than 4 elements");
                }
               }

  // The parameterised constructor dynamically allocates the std::vector containing the four-vector elements
  Particle::Particle(const std::string &pName, double E, double px, double py, double pz) :
            particleName{pName},
            fourMomentum
           (std::make_unique<std::vector<double>>(std::initializer_list<double>{E,
                                                                                px,
                                                                                py,
                                                                                pz})
           )
           {
            // The parameterised constructor checks the validity of the energy component
            if (E<0) 
             {
               throw std::invalid_argument("Energy cannot be negative.");
             }
            // Check validity of particle name
            if (!isValidParticle(particleName))
            {
                throw std::invalid_argument("Invalid particle name used. Must be 'Electron', 'Muon', 'Tau' or a combined particle");
            }
            // Check size of vector
            if (fourMomentum->size() != 4)
            {
             throw std::logic_error("Four-momentum cannot have more than 4 elements");
            }
           }

  // Copy constructor makes a deep copy of the std::vector holding the 4-momentum
  Particle::Particle(const Particle& other) : particleName(other.particleName),
                                    fourMomentum(std::make_unique<std::vector<double>>(*other.fourMomentum))
                                    {
                                        std::cout << "\nCalling Copy Constructor." << std::endl;
                                    }

  // Copy assignment operator avoids self-assignment using the *this pointer
  Particle& Particle::operator=(const Particle &other)
  {
    std::cout << "\nCalling Copy Assignment Operator." << std::endl;
    if (this != &other)
    {
      particleName = other.particleName;
      fourMomentum = std::make_unique<std::vector<double>>(*other.fourMomentum);
    } return *this;
  }

  // Move constructor steals the memory from the object you're calling it on
  Particle::Particle(Particle &&other) noexcept : particleName(std::move(other.particleName)),
                                                  fourMomentum(std::move(other.fourMomentum))
                                                  {
                                                    std::cout << "\nCalling Move Constructor." << std::endl;
                                                  }


  // Move assignment operator reassigns the memory from the original object
  Particle& Particle::operator=(Particle &&other) noexcept
  {
    std::cout << "\nCalling Move Assignment Operator." << std::endl;
    if (this != &other)
    {
      particleName = std::move(other.particleName);
      fourMomentum = std::move(other.fourMomentum);
    } return *this;
  }

  // Destructor frees the memory allocated by the constructor
  Particle::~Particle() = default;

  // Getter functions (accessors) to individual elements of 4-momentum
  double Particle::getE() const {return fourMomentum->at(0);}
  double Particle::getPx() const {return fourMomentum->at(1);}
  double Particle::getPy() const {return fourMomentum->at(2);}
  double Particle::getPz() const {return fourMomentum->at(3);}

    // Setter functions, to change values of 4-momentum 
  void Particle::setE(double E)
  {
  if (E<0)
  {
    throw std::invalid_argument("Energy cannot be negative.");
  }(*fourMomentum)[0]=E;
  }
  void Particle::setPx(double px) {(*fourMomentum)[1]=px;}
  void Particle::setPy(double py) {(*fourMomentum)[2]=py;}
  void Particle::setPz(double pz) {(*fourMomentum)[3]=pz;}

  // Function to print info about a particle 
  void Particle::print_data() const
  {
   std::cout << "\n\033[4m" << particleName << "\033[0m"
             << "\n\n4-Momentum: ("
             << getE() << " MeV, " 
             << getPx() << " MeV, "
             << getPy() << " MeV, " 
             << getPz() << " MeV)\n"
             << "Memory address of particle: " <<static_cast<const void*>(this) << "\n";
  }

  Particle Particle::operator+(const Particle &other) const
  {
    double newE = getE() + other.getE();
    double newPx = getPx() + other.getPx();
    double newPy = getPy() + other.getPy();
    double newPz = getPz() + other.getPz();
    return Particle("Combined Particle", newE, newPx, newPy, newPz);
  }

  double Particle::dot_product(const Particle &other) const
  {
    std::cout << "\n\033[4mDot product between " << particleName << " and " << other.particleName << "\033[0m\n"<< std::endl;
    return getE() * other.getE() - 
          (getPx()* other.getPx() +
           getPy()* other.getPy() +
           getPz()* other.getPz());
  }