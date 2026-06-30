# Zadanie 3

Utwórz wektor `int`-ów o wielkości 10.  
Wypełnij go losowymi wartościami w następujący sposób:

1. Użyj `std::random_device`, `std::mt19937` oraz `std::uniform_int_distribution`.  
2. Skorzystaj z algorytmu `std::generate` (zob. cppreference.com), którego trzecim argumentem będzie wyrażenie lambda dokonujące losowania.

Wypisz zawartość wektora.  

Następnie, za pomocą algorytmu `std::transform` i wyrażenia lambda, przelicz ten sam wektor, wstawiając w każde miejsce kwadrat pierwotnej wartości. Ponownie wypisz zawartość wektora.

**Za poprawne rozwiązanie zadania można otrzymać 2 pkt.**
