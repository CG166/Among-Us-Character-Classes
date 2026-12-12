// Cindy Garcia
// CPSC 121L-01
// 05/04/23
// cgarcia.21@csu.fullerton.edu email
// CG166
//
// Lab 13-2
// If it is a pair programming lab please specify partner below.
// Partner: @peteranteater

#include "crewmate.h"

#include <iostream>

// ========================= YOUR CODE HERE =========================
// This implementation file is where you should implement the member
// functions declared in the header, only if you didn't implement
// them inline in the header.
//
// Remember to specify the name of the class with :: in this format:
//     <return type> MyClassName::MyFunction() {
//        ...
//     }
// to tell the compiler that each function belongs to the Crewmate class.
// ===================================================================

int Crewmate::GetTaskCount() const { return task_count_; }
void Crewmate::SetIsAlive(bool alive) { alive_ = alive; }
void Crewmate::DoTask(std::string task) {
  task_count_++;
  std::cout << Astronaut::GetName() << " is doing " << task << std::endl;
}