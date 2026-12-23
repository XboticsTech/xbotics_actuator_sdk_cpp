#include <iostream>
#include "version.hpp"

int main() {
  auto cpp = Pnd::getCppVersion();
  auto core = Pnd::getCVersion();
  std::cout << "C++ SDK " << cpp.getMajor() << '.' << cpp.getMinor() << '.'
            << cpp.getRevision() << "\nCore " << core.getMajor() << '.'
            << core.getMinor() << '.' << core.getRevision() << '\n';
  return cpp.getMajor() == core.getMajor() && cpp.getMinor() == core.getMinor()
         && cpp.getRevision() == core.getRevision() ? 0 : 1;
}
