#include "SchedulingAlgorithm.hpp"

std::string FCFS_SchedulingAlgorithm::get_name() const {
    return "FCFS - First Come First Serve";
}

Process* FCFS_SchedulingAlgorithm::get_next_process(const std::vector<Process*>& ready_queue) {
    if (ready_queue.empty()) {
        return nullptr;
    }
    return ready_queue.front();
}