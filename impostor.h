// Cindy Garcia
// CPSC 121L-01
// 05/04/23
// cgarcia.21@csu.fullerton.edu email
// CG166
//
// Lab 13-2
// If it is a pair programming lab please specify partner below.
// Partner: @peteranteater

#include "astronaut.h"
#include "crewmate.h"

// These header guards are necessary to keep your class from being defined
// multiple times when it is included from multiple files.
#ifndef IMPOSTOR_H
#define IMPOSTOR_H

// ========================= YOUR CODE HERE =========================
// Define the Impostor class here, which inherits from the Astronaut
// base class. Refer to the README for instructions.
// ===================================================================
class Impostor : public Astronaut {
 public:
  Impostor(std::string name, graphics::Color color) : Astronaut{name, color} {}
  Impostor() : Astronaut{"no name", graphics::Color(0, 0, 0)} {}
  void Kill(Crewmate& player) {
    std::cout << Astronaut::GetName() << " killed " << player.GetName()
              << std::endl;
    player.Crewmate::SetIsAlive(false);
  }
};

#endif  // IMPOSTOR_H
