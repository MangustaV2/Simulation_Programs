#pragma once

struct Process{

    int id;
    int arrival_time;
    int burst_time;

    int start_time = -1;
    int remaining_time = 0;
    int waiting_time = 0;
    int turnaround_time = 0;
    int completion_time = 0;

    bool is_completed = false;

    Process(int id, int arrival_time, int burst_time): id(id), arrival_time(arrival_time), burst_time(burst_time){};

    void calculate_time(){
        turnaround_time = completion_time - arrival_time;
        waiting_time = turnaround_time - burst_time;
    };

    void reset(){
        start_time = -1;
        remaining_time = 0;
        waiting_time = 0;
        turnaround_time = 0;
        completion_time = 0;
        is_completed = false;
    };
};

struct Execution_step{
    int process_id;
    int start_time;
    int end_time;

    Execution_step(int process_id, int start_time, int end_time): process_id(process_id), start_time(start_time), end_time(end_time){};
};