#pragma once
#include <string>
#include "ThreadSafeQueue.hpp"

class Producer
{
public:
    Producer(const std::string &inputPath, ThreadSafeQueue<std::string> &queue);

    void run();

private:
    std::string inputFile;
    ThreadSafeQueue<std::string> &outQueue;
};
