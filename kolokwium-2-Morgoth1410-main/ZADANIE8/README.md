# Zadanie 8

Mamy klasy `AAA`, `BBB`, `CCC` zdefiniowane poniżej.  
Trzeba tak rozszerzyć kod, aby:

* z pomocą wskaźnika `AAA* a` (wskazującego na obiekt `BBB`) można było wywołać metodę `funB()`;
* z pomocą wskaźnika `AAA* b` (wskazującego na obiekt `CCC`) można było wywołać metodę `funC()`.

W tym celu należy dopisać odpowiednie elementy w klasie `AAA` (np. deklaracje wirtualnych metod)  
i uzupełnić `main()`, aby faktycznie wywołać `funB()` i `funC()` poprzez wskaźniki typu `AAA*`.

Program powinien wypisać:

BBB  
CCC

**Za poprawne rozwiązanie zadania można otrzymać 1 pkt.**
