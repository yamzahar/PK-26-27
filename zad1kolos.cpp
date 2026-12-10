Napisz program, który wczyta dodatnią liczbę całkowitą i obliczy sumę jej cyfr.

Obliczenie wykonaj w funkcji:

int suma_cyfr(int liczba);


include<iostream> 
using namespace std ; 

int sumaCyfr( int liczba)
{
  int suma = 0 ; 
while (liczba > 0) 
{
suma = liczba + liczba %10 ; 
liczba = licczba / 10 
  }
return suma ; 
}
int main() 
{
  int liczba ; 
cout << " Liczba : " ;
cin >> liczba ;
cout<< " Suma cyfr: " << sumaCyfr( liczba ) << endl ; 

return 0 ;
}




