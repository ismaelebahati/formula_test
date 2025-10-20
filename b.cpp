//#pragma GCC optimize("O3")
//#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;
#include <boost/multiprecision/cpp_dec_float.hpp>
#include <iomanip>
using namespace boost::multiprecision;
#define ll int 
//#define double long double 
#define double cpp_dec_float_100
//#define pi 3.1415926535897932385
#define pi 3.141592653589793238462643383279502884197169399375105820974944592307816406286 
//#define e 2.718281801
#define e 2.71828182845904523536028747135266249775724709369995957496696762772407663035


double den(ll i){
   return 1 / pow((double) i, (double) 4);
   return ((i & 1LL) ? -1 : 1) / ((double) (2 * i + 1) * (double)(2 * i + 1));
}
int main(){
   std::ios_base::sync_with_stdio(0); std::cin.tie(0);
   double ans = 0;
   // double myans = ((double) 27 * pow((double) e, (double) 4)) / ((double) 92 * pow((double) pi, (double) 5 / 2));
   double myans = pow((double) pi, (double) 4) / (double) 90;
   for (ll i = 1; i < 1000000; i++){
      ans += den(i);
      if (i % 1000 == 0){
         cout << abs(ans - myans) << endl;
      }
   }

}
/*
!  NON SCRIVERE CODICE SE NON SAI LA SOLUZIONE

!  NON BLOCCARTI SU UN APPROCCIO

!  pensa a CASI SEMPLIFICATI e COSA PUOI SEMPLIFICARE

!  e CARATTERISTICHE SOLUZIONE OTTIMA

!  SCRIVI OSSERVAZIONI A CASO, discutine L'UTILITA'

!  esco a prendere aria
*/