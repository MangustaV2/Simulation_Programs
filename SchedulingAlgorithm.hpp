#pragma once

#include <vector>
#include <string>
#include "Process.hpp"

class SchedulingAlgorithm{
public:
    virtual ~SchedulingAlgorithm() = default;
    virtual std::string get_name() const = 0;
    virtual Process* get_next_process(const std::vector<Process*>& ready_queue) = 0;
};


class FCFS_SchedulingAlgorithm : public SchedulingAlgorithm{
public:
    std::string get_name() const override{}

    Process* get_next_process(const std::vector<Process*>& ready_queue) override{}
};


class SJF_SchedulingAlgorithm : public SchedulingAlgorithm{
public: 
    std::string get_name() const override{}

    Process* get_next_process(const std::vector<Process*>& ready_queue) override{}
};