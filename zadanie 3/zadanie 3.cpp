// Dołączamy podstawową bibliotekę do komunikacji z użytkownikiem (wypisywanie na ekran, czytanie z klawiatury).
#include <iostream>

// Dołączamy dodatkową bibliotekę "string". 
// Jest ona niezbędna, aby program potrafił zapamiętywać słowa i tekst (np. Twoje imię).
#include <string>

// Używamy standardowej przestrzeni nazw, aby skrócić nasz kod (np. pisząc samo "cout").
using namespace std;

// Główna funkcja programu, od której komputer zaczyna pracę.
int main() {

    // Tworzymy dwie zmienne typu 'string', czyli "pudełka" przeznaczone wyłącznie na tekst.
    // Jedno na imię, drugie na nazwisko.
    string imie;
    string nazwisko;

    // Tworzymy zmienną typu 'int' (od integer), czyli "pudełko" na liczbę całkowitą.
    // Numer indeksu zazwyczaj jest po prostu ciągiem cyfr bez ułamków.
    int numer_indeksu;

    // 1. POBIERANIE IMIENIA
    // Prosimy użytkownika o wpisanie imienia.
    cout << "Podaj imie i zatwierdz klawiszem enter: ";
    // Czekamy na wpisanie i zapisujemy to, co wpisał użytkownik, do zmiennej 'imie'.
    cin >> imie;

    // 2. POBIERANIE NAZWISKA
    // Prosimy o nazwisko.
    cout << "Podaj nazwisko i zatwierdz klawiszem enter: ";
    // Zapisujemy wpisane słowo do zmiennej 'nazwisko'.
    cin >> nazwisko;

    // 3. POBIERANIE NUMERU INDEKSU
    // Prosimy o numer indeksu.
    cout << "Podaj numer indeksu i zatwierdz klawiszem enter: ";
    // Zapisujemy wpisaną liczbę do zmiennej 'numer_indeksu'.
    cin >> numer_indeksu;

    // 4. WYŚWIETLANIE ZŁOŻONEGO KOMUNIKATU
    // Teraz "sklejamy" wszystko w jedno zdanie przy pomocy 'cout' i strzałek '<<'.
    // Zwróć uwagę, że dodajemy spacje " " oraz przecinek w cudzysłowach, 
    // aby tekst nie zlał się w jeden nieczytelny ciąg znaków (np. JanKowalski).
    // 'endl' na końcu przesuwa kursor do nowej linijki.
    cout << imie << " " << nazwisko << ", numer indeksu: " << numer_indeksu << endl;

    // Kończymy program informując, że wszystko się udało (zwracamy wartość 0).
    return 0;
}