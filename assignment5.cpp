#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <cstdlib>
#include <iostream>


struct Process{
    int id;
    int burstTime;
    int waitingTime;
    int turnaroundTime;
    bool finished = false;
};


int main(){
    int size = 5;
    int currentTime = 0;
    // //for FCFS
    Process array[size];
    for(int i = 0; i < size; i++){
        array[i].id = i+1;
    }
    array[0].burstTime = 2;
    array[0].waitingTime = 0;
    array[1].burstTime = 1;
    array[2].burstTime = 8;
    array[3].burstTime = 4;
    array[4].burstTime = 5;
    for(int i = 0; i < size; i++){
        currentTime = currentTime + array[i].burstTime;
        if(i != size-1){
            array[i+1].waitingTime = currentTime;
        }
        array[i].turnaroundTime = array[i].waitingTime + array[i].burstTime;
        std::cout << "Process " << array[i].id << " | Waiting Time: " << array[i].waitingTime << " | Turnaround Time: " << array[i].turnaroundTime << std::endl;
    }
    std::cout << " " << std::endl;

    //for SJF
    Process array2[size];
    int completed = 0;
    int minBurst = 9999;
    currentTime = 0;
    int index = 0;
    for(int i = 0; i < size; i++){
        array2[i].id = i+1;
    }
    array2[0].burstTime = 2;
    array2[1].burstTime = 1;
    array2[2].burstTime = 8;
    array2[3].burstTime = 4;
    array2[4].burstTime = 5;
    while(completed != size){
        minBurst = 9999;
        for(int i = 0; i < size; i++){
            if(!array2[i].finished && minBurst > array2[i].burstTime){
                minBurst = array2[i].burstTime;
                index = i;
            }
        }
        completed++;
        array2[index].finished = true;
        array2[index].waitingTime = currentTime;
        currentTime = currentTime + array2[index].burstTime;
        array2[index].turnaroundTime = currentTime;
        std::cout << "Process " << array2[index].id << " | Waiting Time: " << array2[index].waitingTime << " | Turnaround Time: " << array2[index].turnaroundTime << std::endl;
    }
    
    
}
