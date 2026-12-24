#pragma once

#include <vector>
#include <memory>
#include "Process.hpp"
#include "SchedulingAlgorithm.hpp"

class Simulation{
private:
    std::vector<Process> processes_pool;
    std::unique_ptr<SchedulingAlgorithm> scheduling_algorithm;

    public:
    explicit Simulation(std::vector<Process> processes_pool) {}
    Simulation(const std::vector<Process>& proc, std::unique_ptr<SchedulingAlgorithm> alg);
    
    void set_scheduling_algorithm(std::unique_ptr<SchedulingAlgorithm> alg);
    void run();
};