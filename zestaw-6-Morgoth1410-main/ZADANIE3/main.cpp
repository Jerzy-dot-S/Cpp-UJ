#include <future>
#include <iostream>
#include <stdexcept>
#include <vector>
#include <algorithm>
#include <random>
#include <thread>
#include <chrono>

int main() {
    std::vector<int> rzuty{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::vector<std::future<int>> futures;

    // transformacja: z każdego id tworzymy std::future<int> przez std::async
    std::transform(rzuty.begin(), rzuty.end(), std::back_inserter(futures),
        [](int id) {
            return std::async(std::launch::async, [id]() {
                // losowy czas snu 1-5 sekund
                std::random_device rd;
                std::mt19937 gen(rd());
                std::uniform_int_distribution<> sleep_dist(1, 5);
                std::uniform_int_distribution<> roll_dist(1, 7);

                int sleep_time = sleep_dist(gen);
                std::this_thread::sleep_for(std::chrono::seconds(sleep_time));

                int roll = roll_dist(gen);
                if (roll >= 1 && roll <= 6) {
                    std::cout << "W rzucie " << id << " wylosowano " << roll << std::endl;
                    return roll;
                } else {
                    throw std::runtime_error("A to pech!");
                }
            });
        }
    );

    // odbieranie wyników
    for (size_t i = 0; i < futures.size(); ++i) {
        try {
            int wynik = futures[i].get();
            std::cout << "Wynik rzutu " << rzuty[i] << ": " << wynik << std::endl;
        } catch (const std::exception& e) {
            std::cout << "Rzut " << rzuty[i] << " - wyjątek: " << e.what() << std::endl;
        }
    }
}