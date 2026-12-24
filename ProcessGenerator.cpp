#include "ProcessGenerator.hpp"
#include <fstream>
#include <iostream>
#include <string>

std ::vector<Process> ProcessGenerator::loadFromFile(const std::string& filePath) {
    std::vector<Process> processes_pool;
    std::ifstream file(filePath);
    if (!file.is_open()) {
        std::cerr << "Error opening file: " << filePath << std::endl;
        return processes_pool;
    }

    std::string line;
    std::getline(file, line);

    int id, arrival_time, burst_time;
    while (file >> id >> arrival_time >> burst_time) {
        processes_pool.emplace_back(id, arrival_time, burst_time);
    }

    return processes_pool;
}