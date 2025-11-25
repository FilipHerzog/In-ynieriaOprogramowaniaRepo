#include <iostream>
using namespace std;

int main(){
  int liczba;
  cin>>liczba;

  if (liczba <= 0) {
        cerr << "Blad: Liczba musi byc dodatnia!" << endl;
        return 1;
    }

  cout<<liczba<<endl;
  return 0;
}