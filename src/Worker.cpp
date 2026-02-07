#include "Worker.hpp"
#include <iostream>
#include <cstdlib>

Worker::Worker(ThreadSafeQueue<std::string> &inQ, ThreadSafeQueue<int> &outQ)
    : inQueue(inQ), outQueue(outQ) {}

int Worker::processLine(const std::string &s)
{
    // Convert string to integer (simple processing)
    try
    {
        return std::stoi(s) * 2; // Example: multiply by 2
    }
    catch (...)
    {
        return 0; // If invalid input
    }
}

void Worker::run()
{
    std::string item;

    while (true)
    {
        bool ok = inQueue.pop(item);
        if (!ok)
        {
            break; // No more items + queue closed
        }

        int result = processLine(item);
        outQueue.push(result);
    }

    outQueue.shutdown(); // Signal consumer we are done
}
