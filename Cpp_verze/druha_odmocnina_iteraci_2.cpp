#include <iostream>
#include <cmath>
using namespace std;
// druha odmocnina, moje upravy
double a, b, a1, b1;

double druha_odmocnina(double num) {
if (num == 0.0) return 0.0;
double ans = num;
double old, out;
const double eps = 1e-12; // tolerance pro konvergenci

do{
old = ((num / ans) + ans) / 2.0;
ans = old;

out = ((num / ans) + ans) / 2.0;
ans = out;
}

while (fabs(out - old) > eps);
return out;
}

int main(){
a = 70.7;
a1 = druha_odmocnina(a);
printf("druha odmocnina z %.1f = %.15f\n",a, a1); // 15
cout<<"vysledky z kalkulacky    8.408329203831163 "<<endl<<endl;

b = 5.0;
b1 = druha_odmocnina(b);
printf("druha odmocnina z %.1f = %.14f\n",b, b1); // 14
cout<<"vysledky z kalkulacky   2.23606797749979"<<endl;

system("pause");
return 0;
}

