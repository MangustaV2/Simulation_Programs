#pragma once

#include <vector>
#include <string>
#include <ostream>
#include "Process.hpp"

class SimulationResult {
    private:
        std::vector<Process> completed_processes;
        std::vector<Execution_step> execution_history;
        std::string algorithm_name;
        double average_waiting_time;
        double average_turnaround_time;
    
    void calculate_averages() {}

    void print_results(std::ostream& os) const {}

    void save_results_to_file(const std::string& file_path) const {}
};