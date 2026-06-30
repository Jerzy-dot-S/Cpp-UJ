# Zadanie 6

Mamy wypełnioną mapę `mapais` (klucz `int`, wartość `std::string`) oraz pustą mapę
`mapasi` (klucz `std::string`, wartość `int`).

Funkcja zamieniająca parę wygląda następująco:
`std::pair<std::string,int> zamieniacz(const std::pair<int,std::string>& c) { return {c.second, c.first}; }`

1. Za pomocą algorytmu `std::transform` przepisz elementy `mapais` do `mapasi`,
   używając:
   * funkcji `zamieniacz`, zaadaptowanej do obiektu funkcyjnego przy pomocy
     `std::bind`,
   * iteratora wyjściowego utworzonego przez `std::inserter` (wstawianie do mapy).  
2. Na koniec wypisz całą zawartość `mapasi` — zarówno pola `first`, jak i `second`,
   w kolejności wynikającej z porządku kluczy w tej mapie.

**Za poprawne rozwiązanie zadania można otrzymać 1 pkt.**
