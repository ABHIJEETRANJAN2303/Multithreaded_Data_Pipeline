#pragma once
#include <string>
#include "ThreadSafeQueue.hpp"

class Consumer
{
public:
    Consumer(ThreadSafeQueue<int> &inQ, const std::string &outputPath);

    void run();

private:
    ThreadSafeQueue<int> &inQueue;
    std::string outputFile;
};
