#include <iostream>
using namespace std;

bool czy_bezkwadratowa(int n) {
    for (int i = 2; i * i <= n; ++i) {
        if (n % (i * i) == 0) return false;
    }
    return true;
}

int main(){
  int liczba;
  cin>>liczba;
  cout<<liczba;
  if (czy_bezkwadratowa(liczba)) {
        cout << " jest bezkwadratowa." << endl;
    } else {
        cout << " nie jest bezkwadratowa." << endl;
    }

  if (liczba <= 0) {
        cerr << "Blad: Liczba musi byc dodatnia!" << endl;
        return 1;
    }

  return 0;
}