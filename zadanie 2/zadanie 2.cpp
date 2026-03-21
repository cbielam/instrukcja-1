#include <iostream>
using namespace std;
int main() {

    // Tworzymy trzy zmienne typu 'double'.
    // Typ 'double' służy do przechowywania liczb, które mogą mieć ułamki (liczby zmiennoprzecinkowe).
    // s - będzie przechowywać przebytą drogę
    // t - będzie przechowywać czas przejazdu
    // v - będzie przechowywać obliczoną średnią prędkość
    double s, t, v;

    // 1. POBIERANIE DROGI
    // Wyświetlamy komunikat z prośbą o podanie drogi.
    cout << "Podaj przebyta droge (s) i zatwierdz klawiszem enter: ";
    // Instrukcja 'cin' czeka, aż użytkownik wpisze liczbę i zapisuje ją do zmiennej 's'.
    cin >> s;

    // 2. POBIERANIE CZASU
   cout << "Podaj czas przejazdu (t) i zatwierdz klawiszem enter: ";
    // Zapisujemy wpisaną przez użytkownika liczbę do zmiennej 't'.
    cin >> t;

    // 3. OBLICZANIE PRĘDKOŚCI
    // Wykorzystujemy matematyczny wzór na prędkość. 
    // Dzielimy drogę (s) przez czas (t) i wynik zapisujemy w zmiennej 'v'.
    v = s / t;
    // 4. WYŚWIETLANIE WYNIKU
    // Wyświetlamy ładnie sformatowany tekst razem z naszym obliczonym wynikiem.
    // 'endl' na samym końcu przeskakuje do nowej linijki (działa jak Enter).
    cout << "Srednia predkosc (v) wynosi: " << v << endl;
    // Kończymy program informując komputer, że wszystko przebiegło bez błędów (zwracamy wartość 0).
    return 0;
}