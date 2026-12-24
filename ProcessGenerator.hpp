#pragma once

#include <vector>
#include <string>
#include "Process.hpp"

class ProcessGenerator{
public:
    static std::vector<Process> loadFromFile(const std::string& filePath);
};