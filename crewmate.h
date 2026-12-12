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

// These header guards are necessary to keep your class from being defined
// multiple times when it is included from multiple files.
#ifndef CREWMATE_H
#define CREWMATE_H

// ========================= YOUR CODE HERE =========================
// Define the Crewmate class here, which inherits from the Astronaut
// base class. Refer to the README for instructions.
// ===================================================================
class Crewmate : public Astronaut {
 public:
  Crewmate(std::string name, graphics::Color color) : Astronaut{name, color} {}
  Crewmate() : Astronaut{"no name", graphics::Color(0, 0, 0)} {}

  bool GetIsAlive() const { return alive_; }
  int GetTaskCount() const;
  void SetIsAlive(bool alive);
  void DoTask(std::string task);
  graphics::Color GetColor() const {
    if (alive_) {
      return Astronaut::GetColor();
    } else {
      return graphics::Color((Astronaut::GetColor().Red() + 256) / 2,
                             (Astronaut::GetColor().Green() + 256) / 2,
                             (Astronaut::GetColor().Blue() + 256) / 2);
    }
  }
  std::string GetIconFilename() const {
    if (alive_) {
      return Astronaut::GetIconFilename();
    } else {
      return "ghost.bmp";
    }
  }

 private:
  bool alive_ = true;
  int task_count_ = 0;
};

#endif  // CREWMATE_H
