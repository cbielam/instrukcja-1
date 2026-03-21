#include <iostream>
using namespace std;
int main() {

    // Tworzymy pięć zmiennych typu 'double', które pozwalają na wpisywanie liczb z ułamkami.
    // Zmienne a, b, c, d posłużą do pobrania danych, a zmienna x do zapisania ostatecznego wyniku.
    double a, b, c, d, x;

    // 1. POBIERANIE DANYCH OD UŻYTKOWNIKA
    // Prosimy o podanie każdej z czterech liczb i zapisujemy je w odpowiednich zmiennych.
    cout << "Podaj zmienna a: ";
    cin >> a;

    cout << "Podaj zmienna b: ";
    cin >> b;

    cout << "Podaj zmienna c: ";
    cin >> c;

    cout << "Podaj zmienna d: ";
    cin >> d;

    // 2. MODYFIKACJA ZMIENNYCH
    // Znak '=' w programowaniu to nie "równa się", ale "przypisz".
    // Komputer najpierw liczy to, co jest po prawej stronie, a potem wrzuca wynik do zmiennej po lewej.

    // a. Zwiększamy 'a' o 3. 
    // Program bierze starą wartość 'a', dodaje do niej 3 i nadpisuje zmienną 'a' nowym wynikiem.
    a = a + 3;

    // b. Mnożymy 'b' przez 4. Znak '*' to w programowaniu mnożenie.
    b = b * 4;

    // c. Dzielimy 'c' przez 2. Znak '/' to dzielenie.
    c = c / 2;

    // d. Podnosimy 'd' do potęgi 2 (czyli mnożymy 'd' razy 'd').
    d = d * d;

    // 3. WYŚWIETLANIE ZMODYFIKOWANYCH WARTOŚCI
    // Pokazujemy użytkownikowi, jak zmieniły się jego liczby po naszych matematycznych operacjach.
    // '\n' wewnątrz cudzysłowu to inny, krótszy sposób na przejście do nowej linii (działa jak endl).
    cout << "\n--- ZMODYFIKOWANE WARTOSCI ---" << endl;
    cout << "Nowa wartosc a = " << a << endl;
    cout << "Nowa wartosc b = " << b << endl;
    cout << "Nowa wartosc c = " << c << endl;
    cout << "Nowa wartosc d = " << d << endl;

    // 4. OBLICZANIE GŁÓWNEGO WYRAŻENIA
    // Wyliczamy wzór: x = (3a + 7c) * d - b^2
    // W C++ musimy jawnie pisać znaki mnożenia (*), nawet między liczbą a zmienną (piszemy 3 * a, a nie 3a).
    x = (3 * a + 7 * c) * d - (b * b);

    // 5. WYŚWIETLANIE WYNIKU KOŃCOWEGO
    cout << "\nWynik wyrazenia x = (3a + 7c) * d - b^2 wynosi: " << x << endl;

    // Zakończenie programu.
    return 0;
}