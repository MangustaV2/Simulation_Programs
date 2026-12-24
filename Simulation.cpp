#include "Simulation.hpp"

Simulation::Simulation(const std::vector<Process>& proc, std::unique_ptr<SchedulingAlgorithm> alg)
    : processes_pool(proc), scheduling_algorithm(std::move(alg)) {}

void Simulation::set_scheduling_algorithm(std::unique_ptr<SchedulingAlgorithm> alg) {
    scheduling_algorithm = std::move(alg);
}

void Simulation::run() {
    // Implement the simulation logic here
}
