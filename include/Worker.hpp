#pragma once
#include <string>
#include "ThreadSafeQueue.hpp"

class Worker
{
public:
    Worker(ThreadSafeQueue<std::string> &inQ, ThreadSafeQueue<int> &outQ);

    void run();

private:
    ThreadSafeQueue<std::string> &inQueue;
    ThreadSafeQueue<int> &outQueue;

    int processLine(const std::string &s);
};
