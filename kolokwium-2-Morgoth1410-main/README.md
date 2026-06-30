[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/K4shTy73)
[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=19754072)
# Jerzy Satora

**bez podanego imienia i nazwiska kod nie będzie sprawdzany**

# Kolokwium nr 2

## Informacje ogólne

1. Zadania należy rozwiązywać samodzielnie. Czas: **2 godziny** (średnio 15 minut na jedno zadanie).
2. Można korzystać ze statycznych źródeł wiedzy (np. cppreference.com, slajdów z wykładów).
3. Zadania są oceniane za **1 lub 2 punkty** (punktacja podana w treściach zadań). Łącznie można zdobyć **maksymalnie 10 pkt**. Aby zaliczyć kolokwium, należy uzyskać minimum **3 pkt**.
4. Proszę nie zmieniać nazw katalogów i plików – należy jedynie precyzyjnie uzupełnić wskazane miejsca w kodzie.
5. Kod musi być wysłany do repozytorium w wyznaczonym terminie (zgodnie z dotychczasową praktyką).
6. W sytuacji awaryjnej kod można spakować i umieścić w module na platformie Pegaz (jedynie w wyjątkowych sytuacjach).

## Krótki opis zadań

- **Zadanie 1 (1 pkt)** – Napisz wyrażenie lambda, która zwraca sumę liczb parzystych w podanym wektorze `int`.
- **Zadanie 2 (1 pkt)** – Zaimplementuj lambdę porównującą długość łańcuchów znaków i użyj jej w `std::sort`; wypisz posortowany wektor `std::string`.
- **Zadanie 3 (2 pkt)** – Wypełnij wektor losowymi liczbami przy pomocy `std::generate` i lambdy z `std::uniform_int_distribution`, wypisz go, przelicz elementy na ich kwadraty przy pomocy `std::transform`, wypisz ponownie.
- **Zadanie 4 (1 pkt)** – Zdefiniuj obiekt funkcyjny **Samogloska** i skopiuj słowa zaczynające się na samogłoskę z jednej listy do drugiej, wstawiając je na początek, używając `std::copy_if`.
- **Zadanie 5 (1 pkt)** – Użyj `std::remove_if` z funkcją `parzysta` zaadaptowaną przez `std::bind`, aby usunąć liczby parzyste z wektora i pozostawić wyłącznie nieparzyste.
- **Zadanie 6 (1 pkt)** – Skopiuj elementy mapy `mapais<int,string>` do `mapasi<string,int>` przy pomocy `std::transform`, funkcji `zamieniacz` (zaadaptowanej `std::bind`) i `std::inserter`.
- **Zadanie 7 (2 pkt)** – Zaimplementuj `operator>>`, który wczytuje słowa do struktury `MyString`, zamieniając litery na wielkie; wczytaj plik `test.txt` do wektora za pomocą iteratora strumieniowego i `std::copy`, a następnie wypisz zawartość wektora.
- **Zadanie 8 (1 pkt)** – Rozszerz klasy `AAA`, `BBB`, `CCC`, aby można było wywołać `funB()` przez wskaźnik `AAA*` wskazujący na `BBB` oraz `funC()` przez wskaźnik `AAA*` wskazujący na `CCC`.
