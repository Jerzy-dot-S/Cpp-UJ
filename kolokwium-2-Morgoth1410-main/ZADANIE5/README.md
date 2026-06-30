# Zadanie 5

Mamy funkcję `parzysta`, sprawdzającą, czy liczba jest parzysta.  
Dany jest wektor `liczby`, wypełniony wartościami całkowitymi.

1. Za pomocą algorytmu `std::remove_if` oraz funkcji `parzysta`,  
   zaadaptowanej do obiektu funkcyjnego przy pomocy `std::bind`,  
   przemieść wszystkie liczby parzyste na koniec wektora tak, aby na
   jego początku pozostały wyłącznie liczby nieparzyste.  
2. `std::remove_if` **nie usuwa** elementów z kontenera — zwraca
   iterator wskazujący na nowy koniec logicznej części danych.
   Usuń fizycznie zbędne elementy przy pomocy metody `erase`.  
3. Wypisz zawartość wektora; wynik powinien być: `1 3 5 7 9`

**Za poprawne rozwiązanie zadania można otrzymać 1 pkt.**
