#include <iostream>
using namespace std;
int main() {

    // Tworzymy "pudełko" w pamięci (zmienną) o nazwie 'liczba'.
    // Typ 'double' pozwala na przechowywanie liczb z ułamkami (np. 5.5), nie tylko całkowitych.
    double liczba;

    // Wyświetlamy na ekranie komunikat dla użytkownika.
    // "cout" służy do wyrzucania tekstu na ekran, a "<<" to kierunek przesyłania danych.
    cout << "Prosze wprowadz liczbe i zatwierdz klawiszem enter: ";

    // Czekamy na to, co wpisze użytkownik.
    // "cin" pobiera znaki z klawiatury i znakiem ">>" pakuje je do naszej zmiennej 'liczba'.
    cin >> liczba;

    // Zaczynamy sprawdzanie znaku liczby za pomocą instrukcji warunkowej "if" (jeśli).
    if (liczba > 0) {
        // Ten kod wykona się TYLKO, jeśli liczba będzie większa od zera.
        // "endl" na końcu oznacza przejście do nowej linii (enter).
        cout << "Podana liczba jest dodatnia." << endl;
    }
    // "else if" oznacza "w przeciwnym razie jeśli". 
    else if (liczba < 0) {
        // Ten kod wykona się, jeśli liczba jest mniejsza od zera.
        cout << "Podana liczba jest ujemna." << endl;
    }
    // "else" oznacza "w każdym innym przypadku".
    else {
        // Jeśli liczba nie jest ani większa, ani mniejsza od zera, musi być równa zero.
        cout << "Podana liczba to zero." << endl;
    }

    // Informujemy komputer, że program zakończył się sukcesem (zwracamy wartość 0).
    return 0;
}