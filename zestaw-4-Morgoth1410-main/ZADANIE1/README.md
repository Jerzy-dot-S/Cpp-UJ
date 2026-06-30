# Zadanie 1

Mamy klasę TComplex.
a)	przeciążyć dwuargumentowe operatory + i –
b)	napisać metody conj() zwracające sprzężenie zespolonego i abs() zwracającą wartość
c)	przeciążyć operatory * i /   (sprawdzić w źródłach jak to jest dla liczby zespolonej)
d)	napisać operator<< żeby wypisywał na ekranie na przykład: (2,3)
e)	operator funkcyjny, żeby zapis obiekt(2,3) tworzył nowy obiekt (zwracany z niego przez wartość)
Definicja klasy TComplex i deklaracje oczekiwanych metod są w pliku tcomplex.h, definicje metod należy napisać w pliku tcomplex.cpp. W pliku main.cpp mamy przykładowy program testujący operacje na obiektach TComplex. Program posiada testy (Google Test, do użycia z CMake).