#include <iostream>
#include <cmath>
using namespace std;
// treti odmocnina iteraci
double a, b, a1, b1;

double treti_odmocnina(double num) {
if (num == 0.0) return 0.0;
double ans = num;
double old, out;
const double eps = 1e-12; // tolerance pro konvergenci

do{
old = ((((( num / ans ) / ans ) + ans ) + ans ) / 3 );
ans = old;
out = ((((( num / ans ) / ans ) + ans ) + ans ) / 3 );
ans = out;
}

while (fabs(out - old) > eps);
return out;
}

int main(){
a = 70.7;
a1 = treti_odmocnina(a);
printf("treti odmocnina z %.1f = %.9f\n",a, a1); // 9
cout<<"vysledky z kalkulacky    4.134977378 "<<endl<<endl;

b = 5.0;
b1 = treti_odmocnina(b);
printf("treti odmocnina z %.1f = %.9f\n",b, b1); // 9
cout<<"vysledky z kalkulacky   1.709975947"<<endl;

system("pause");
return 0;
}

