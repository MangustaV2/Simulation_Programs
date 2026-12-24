#include "SchedulingAlgorithm.hpp"

std::string FCFS_SchedulingAlgorithm::get_name() const {
    return "FCFS - First Come First Serve";
}

Process* FCFS_SchedulingAlgorithm::get_next_process(const std::vector<Process*>& ready_queue) {
    // Implement the logic to select the next process based on FCFS scheduling
}