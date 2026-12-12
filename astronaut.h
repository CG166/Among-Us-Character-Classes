// Cindy Garcia
// CPSC 121L-01
// 05/04/23
// cgarcia.21@csu.fullerton.edu email
// CG166
//
// Lab 13-2
// If it is a pair programming lab please specify partner below.
// Partner: @peteranteater

#include <string>

#include "cpputils/graphics/image.h"

// These header guards are necessary to keep your class from being defined
// multiple times when it is included from multiple files.
#ifndef ASTRONAUT_H
#define ASTRONAUT_H

// ========================= YOUR CODE HERE =========================
// Define the Astronaut class here. Refer to the README for instructions.
// ===================================================================
class Astronaut {
 public:
  Astronaut(const std::string& name, graphics::Color color);
  std::string GetName() const;
  graphics::Color GetColor() const;
  std::string GetIconFilename() const;

 private:
  std::string name_;
  graphics::Color color_;
};

#endif  // ASTRONAUT_H
