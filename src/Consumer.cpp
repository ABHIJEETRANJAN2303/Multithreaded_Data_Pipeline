#include "Consumer.hpp"
#include <fstream>
#include <iostream>

Consumer::Consumer(ThreadSafeQueue<int> &inQ, const std::string &outputPath)
    : inQueue(inQ), outputFile(outputPath) {}

void Consumer::run()
{
    std::ofstream fout(outputFile);
    if (!fout.is_open())
    {
        std::cerr << "Error: Cannot open output file: " << outputFile << "\n";
        return;
    }

    int item;

    while (true)
    {
        bool ok = inQueue.pop(item);
        if (!ok)
        {
            break; // No more items
        }
        fout << item << "\n";
    }
}
