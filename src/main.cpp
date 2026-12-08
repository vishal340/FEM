#include <mfem.hpp>

#include <iostream>

using namespace mfem;

int main(int argc, char *argv[])
{
  Mpi::Init(argc, argv);

  if (Mpi::Root())
  {
    std::cout << "MFEM " << MFEM_VERSION_STRING << " is available.\n";
  }

  return 0;
}
