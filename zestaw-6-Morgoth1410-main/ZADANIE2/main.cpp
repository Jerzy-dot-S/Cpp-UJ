#include <algorithm>   
#include <cmath>      
#include <iostream>
#include <iterator>  
#include <numeric>  
#include <vector>

int main()
{
    // ---------- fabryka generatora liczb pierwszych ----------
    auto make_prime_generator = []()
    {
        std::vector<int> primes;
        int candidate = 2;

        return [primes, candidate]() mutable {
            while (true) {
                int limit = static_cast<int>(std::sqrt(candidate));
                bool is_prime = true;
                for (int p : primes) {
                    if (p > limit) break;
                    if (candidate % p == 0) {
                        is_prime = false;
                        break;
                    }
                }
                if (is_prime) {
                    primes.push_back(candidate);
                    return candidate++;
                }
                ++candidate;
            }
        };
    };

    // ---------- użycie generatora: 20 pierwszych liczb ----------
    auto next_prime = make_prime_generator();

    std::cout << "Pierwsze 20 liczb pierwszych:\n";
    for (int i = 0; i < 20; ++i)
        std::cout << next_prime() << ' ';
    std::cout << "\n\n";
}