#include <iostream>
#include <thread>
#include <chrono>
#include <vector>

// Naive recursive Fibonacci (intentionally slow for demonstration)
unsigned long long fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Worker function for threads
void compute_fibonacci(int n) {
    auto thread_id = std::this_thread::get_id();
    std::cout << "[Thread " << thread_id << "] Starting Fibonacci(" << n << ")\n";
    auto start = std::chrono::high_resolution_clock::now();
    unsigned long long result = fibonacci(n);
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> duration = end - start;
    std::cout << "[Thread " << thread_id << "] Fibonacci(" << n << ") = " << result
              << " (Time: " << duration.count() << "s)\n";
}

int main() {
    std::vector<int> numbers = {35, 36, 37};

    std::cout << "===== Sequential Execution =====\n";
    auto start_seq = std::chrono::high_resolution_clock::now();
    for (int num : numbers) {
        compute_fibonacci(num);
    }
    auto end_seq = std::chrono::high_resolution_clock::now();
    std::cout << "[Sequential] Total Time: "
              << std::chrono::duration<double>(end_seq - start_seq).count()
              << "s\n\n";

    std::cout << "===== Parallel Execution =====\n";
    auto start_par = std::chrono::high_resolution_clock::now();
    std::vector<std::thread> threads;
    for (int num : numbers) {
        threads.emplace_back(compute_fibonacci, num);
    }
    for (auto& t : threads) {
        t.join();
    }
    auto end_par = std::chrono::high_resolution_clock::now();
    std::cout << "[Parallel] Total Time: "
              << std::chrono::duration<double>(end_par - start_par).count()
              << "s\n";

    return 0;
}

