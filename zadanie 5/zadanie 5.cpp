
#include <iostream>
#include <cmath> 
using namespace std;
int main() {
    // Zmienna całkowita do zapamiętania, którą opcję z menu wybrał użytkownik (np. 1, 2, 3...)
    int wybor;

    // Zmienne 'double' na liczby podawane przez użytkownika oraz na wynik. 
    // 'double' obsługuje ułamki, więc wpisując ułamek pamiętaj o kropce (np. 4.5).
    double a, b, wynik;

    // 1. WYŚWIETLANIE MENU
    // Pokazujemy użytkownikowi, jakie ma opcje. '\n' oznacza przejście do nowej linijki.
    cout << "--- PROSTY KALKULATOR ---" << endl;
    cout << "1. Dodawanie" << endl;
    cout << "2. Odejmowanie" << endl;
    cout << "3. Mnozenie" << endl;
    cout << "4. Dzielenie" << endl;
    cout << "5. Pierwiastek kwadratowy" << endl;
    cout << "6. Potegowanie (do kwadratu)" << endl;
    cout << "Wybierz operacje (wpisz cyfre 1-6 i wcisnij enter): ";

    // Zapisujemy wybór użytkownika do zmiennej 'wybor'
    cin >> wybor;

    // 2. SPRAWDZANIE I POBIERANIE LICZB
    // Jeśli użytkownik wybrał opcje od 1 do 4, potrzebujemy DWÓCH liczb.
    // Znak '&&' oznacza "i jednocześnie" (wybór większy/równy 1 I mniejszy/równy 4).
    if (wybor >= 1 && wybor <= 4) {
        cout << "Podaj pierwsza liczbe: ";
        cin >> a;
        cout << "Podaj druga liczbe: ";
        cin >> b;
    }
    // Jeśli wybrał 5 lub 6, potrzebujemy tylko JEDNEJ liczby (do pierwiastka lub potęgi).
    // Znak '||' oznacza "lub" (wybór to 5 LUB wybór to 6).
    else if (wybor == 5 || wybor == 6) {
        cout << "Podaj liczbe: ";
        cin >> a;
    }
    // Jeśli wpisał inną cyfrę (np. 9), wyświetlamy błąd i kończymy program.
    else {
        cout << "Blad! Wybrano nieistniejaca opcje." << endl;
        return 1; // Zwracamy 1, co oznacza, że program zakończył się z błędem.
    }

    // 3. OBLICZENIA (INSTRUKCJA SWITCH)
    // 'switch' bierze naszą zmienną 'wybor' i sprawdza jej wartość, skacząc do odpowiedniego 'case' (przypadku).
    switch (wybor) {
    case 1:
        wynik = a + b;
        cout << "Wynik dodawania: " << wynik << endl;
        break; // 'break' oznacza "koniec tego przypadku, wyjdź ze switcha".
    case 2:
        wynik = a - b;
        cout << "Wynik odejmowania: " << wynik << endl;
        break;
    case 3:
        wynik = a * b;
        cout << "Wynik mnozenia: " << wynik << endl;
        break;
    case 4:
        // Sprawdzamy, czy użytkownik nie próbuje dzielić przez zero!
        if (b == 0) {
            cout << "Blad matematyczny! Nie mozna dzielic przez zero." << endl;
        }
        else {
            wynik = a / b;
            cout << "Wynik dzielenia: " << wynik << endl;
        }
        break;
    case 5:
        // Sprawdzamy, czy użytkownik nie wpisał liczby ujemnej (w prostym m. pierwiastek z liczby ujemnej nie istnieje).
        if (a < 0) {
            cout << "Blad matematyczny! Pierwiastek z liczby ujemnej nie istnieje w zbiorze liczb rzeczywistych." << endl;
        }
        else {
            // Używamy funkcji sqrt() z biblioteki <cmath>
            wynik = sqrt(a);
            cout << "Pierwiastek kwadratowy z " << a << " wynosi: " << wynik << endl;
        }
        break;
    case 6:
        // Potęgowanie do kwadratu to po prostu mnożenie liczby przez samą siebie ($x^2$).
        wynik = a * a;
        cout << "Kwadrat liczby " << a << " wynosi: " << wynik << endl;
        break;
    }
    return 0;
}