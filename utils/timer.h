#ifndef TIMER_H
#define TIMER_H
#include <chrono>
#include <functional>

long long measure(std::function<void()> func) {
    auto start = std::chrono::high_resolution_clock::now();
    func();
    auto end = std::chrono::high_resolution_clock::now();

    return std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();
}

#endif