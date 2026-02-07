#include <iostream>
#include <thread>
#include "Producer.hpp"
#include "Worker.hpp"
#include "Consumer.hpp"

int main()
{
    ThreadSafeQueue<std::string> queue1;
    ThreadSafeQueue<int> queue2;

    // Correct relative paths (running from build/)
    Producer producer("../data/input.txt", queue1);
    Worker worker(queue1, queue2);
    Consumer consumer(queue2, "../output/output.txt");

    std::thread t1(&Producer::run, &producer);
    std::thread t2(&Worker::run, &worker);
    std::thread t3(&Consumer::run, &consumer);

    t1.join();
    t2.join();
    t3.join();

    std::cout << "Pipeline processing finished.\n";
    return 0;
}
