#ifndef PORTAL_UTILS_H
#define PORTAL_UTILS_H

#include <string>

namespace portal {
int readIntInRange(const std::string& prompt, int minimum, int maximum);
std::string readNonEmptyLine(const std::string& prompt);
void printDivider();
}

#endif
