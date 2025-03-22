// Particle header
#ifndef PARTICLE_H
#define PARTICLE_H
#include<iostream>
#include<memory>
#include<string>
#include<vector>
#include<cmath>
#include<stdexcept>
#include<initializer_list>

class Particle
{
private:
  std::string particleName;
  // Four-vector (a std::vector) goes here
//   std::unique_ptr<std::vector<double>> fourMomentum;
  std::unique_ptr<std::vector<double>> fourMomentum;

public:
  // Constructors
  Particle();
  Particle(const std::string &pName, double E, double px, double py, double pz);
  Particle(const Particle &other);
  Particle& operator=(const Particle &other);
  Particle(Particle &&other) noexcept;
  Particle& operator=(Particle &&other) noexcept;
  ~Particle();

  // Getter functions
  double getE() const;
  double getPx() const;
  double getPy() const;
  double getPz() const;

  // Setter functions
  void setE(double E);
  void setPx(double px);
  void setPy(double py);
  void setPz(double pz);

  // Function to print particle data and its memory location
  void print_data() const;

  // Overloaded operator for summing 
  Particle operator+(const Particle &other) const;
  // Dot product 
  double dot_product(const Particle &other) const;
};

#endif