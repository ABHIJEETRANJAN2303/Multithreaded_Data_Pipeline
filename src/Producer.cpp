#include "Producer.hpp"
#include <fstream>
#include <iostream>

Producer::Producer(const std::string &inputPath, ThreadSafeQueue<std::string> &queue)
    : inputFile(inputPath), outQueue(queue) {}

void Producer::run()
{
    std::ifstream fin(inputFile);
    if (!fin.is_open())
    {
        std::cerr << "Error: Cannot open input file: " << inputFile << "\n";
        outQueue.shutdown();
        return;
    }

    std::string line;
    while (std::getline(fin, line))
    {
        outQueue.push(line);
    }

    outQueue.shutdown();
}
