//#pragma GCC optimize("O3")
//#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;
//#include <boost/multiprecision/cpp_dec_float.hpp>
//#include <iomanip>
//using namespace boost::multiprecision;
#define ll int 
#define double long double 
#define pi 3.1415926535897932385
#define e 2.718281801
#define naverage 3 // tengo basso perche' altrimenti si comporta strano con maxerror 
#define maxerror 1e-4
double den(ll i){
   // metto termine i-esimo della somma che voglio testare
   return 1 / powl((double) i, (double) 4);
   return ((i & 1LL) ? -1 : 1) / ((double) (2 * i + 1) * (2 * i + 1));
   return 1 / powl((double) 2, (double) i);
}
int main(){
   std::ios_base::sync_with_stdio(0); std::cin.tie(0);
   double ans = 0;
   for (ll i = 1; i < 10000000; i++){
      ans += den(i);
   }
   cout << ans << endl << endl;
   ll bestn = -1, bestm = -1;
   ll bestpwn = -1, bestpwm = -1;
   ll bestpwnsec = -1, bestpwmsec = -1;

   double bestdist = 1;
   map<array<ll, 2>, bool> done;
   vector<double> errors(naverage, maxerror);
   for (ll n = 1; n < 100; n++){
      for (ll m = 1; m < 100; m++){
         if (done[{n / gcd(n, m), m / gcd(n, m)}]){
            continue;
         }
         done[{n / gcd(n, m), m / gcd(n, m)}] = 1;
         map<array<ll, 2>, bool> done1;
         for (ll pwn = -5; pwn < 5; pwn++){
            for (ll pwm = 1; pwm < 5; pwm++){
            if (done1[{pwn / gcd(pwn, pwm), pwm / gcd(pwn, pwm)}]){
               continue;
            }
            done1[{pwn / gcd(pwn, pwm), pwm / gcd(pwn, pwm)}] = 1;
            map<array<ll, 2>, bool> done2;
               for (ll pwnsec = -5; pwnsec < 5; pwnsec++){
                  for (ll pwmsec = 1; pwmsec < 5; pwmsec++){
               if (done2[{pwnsec / gcd(pwnsec, pwmsec), pwmsec / gcd(pwnsec, pwmsec)}]){
                  continue;
               }
               done2[{pwnsec / gcd(pwnsec, pwmsec), pwmsec / gcd(pwnsec, pwmsec)}] = 1;
                     double val = (double) n / m * powl(e, (double) pwnsec / pwmsec) * powl((double)pi, (double) pwn / pwm);
                     if (abs(val - ans) < bestdist){
                        bestdist = abs(val - ans);
                        bestn = n;
                        bestm = m;
                        bestpwn = pwn;
                        bestpwm = pwm;
                        bestpwnsec = pwnsec;
                        bestpwmsec = pwmsec;
                     }
                     errors.push_back(abs(val - ans));
                  }
               }
            }
         }
      }
   }
   sort(errors.begin(), errors.end());
   //for (ll i = 1; i <= 10; i++){
      //cout << errors[i];
   //}
   //cout << endl;
   double averagenice = 0;
   for (ll i = 1; i <= naverage; i++){
      averagenice += errors[i];
   }
   averagenice /= naverage;
   cout << "average nice: " << averagenice << endl;
   cout << "BESTDIST: " << bestdist << endl;
   cout << "ratio: " << bestdist / averagenice * 100 << endl;
   ll tmp;
   tmp = gcd(bestn, bestm);
   bestn /= tmp;
   bestm /= tmp;
   tmp = gcd(bestpwn, bestpwm);
   bestpwn /= tmp;
   bestpwm /= tmp;
   tmp = gcd(bestpwnsec, bestpwmsec);
   bestpwnsec /= tmp;
   bestpwmsec /= tmp;
   cout << "frazione: " <<  bestn << ' ' << bestm << '\n';
   cout << "potenza frazione: " <<  bestpwnsec << ' ' << bestpwmsec << '\n';
   cout << "potenza segno: " <<  bestpwn << ' ' << bestpwm << '\n';
}
/*
!  NON SCRIVERE CODICE SE NON SAI LA SOLUZIONE

!  NON BLOCCARTI SU UN APPROCCIO

!  pensa a CASI SEMPLIFICATI e COSA PUOI SEMPLIFICARE

!  e CARATTERISTICHE SOLUZIONE OTTIMA

!  SCRIVI OSSERVAZIONI A CASO, discutine L'UTILITA'

!  esco a prendere aria
*/