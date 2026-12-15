/******************************
* Имя:     Мусаев Артём       *
* Задание: Циклы с ветвлением *
* Вариант: 3                  *
******************************/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;
int main() {
  double R;
  double d;
  double condition;
  double tubeDiameter;
  double fluidViscosity;
  const int fluidSpeed[] = { 1,2,5,10,20,50,100 };
  const int count = 7;
	
  d = 0.0191;
  condition = 9.2 * pow(10.0, 5);
  tubeDiameter = 1.91;
  fluidViscosity = 9e-7;
	
  cout << fixed << setprecision(4);
  cout << "lambda" << '\t' << "R" << endl;

  for (int i = 0; i < count; ++i) {
    R = (fluidSpeed[i] * d) / fluidViscosity;
	double lambda;

    if (condition < R) {
	lambda = 0.021 / pow(tubeDiameter, 0.3);
	}
    else {
	lambda = pow((((1.5 * pow(10.0, -6)) / tubeDiameter) + 1.0 / R), 0.3);
	}
		
    cout <<  lambda << '\t' << R << endl;
  }
  return 0;
}