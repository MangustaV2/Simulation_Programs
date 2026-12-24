#include "SchedulingAlgorithm.hpp"

std::string SJF_SchedulingAlgorithm::get_name() const {
    return "SJF - Shortest Job First";
}

Process* SJF_SchedulingAlgorithm::get_next_process(const std::vector<Process*>& ready_queue) {
    // Implement the logic to select the next process based on SJF scheduling
}