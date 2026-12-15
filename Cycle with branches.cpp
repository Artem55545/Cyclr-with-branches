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
  int countValuesAfterPoint;
  double R;
  double d;
  double condition;
  double tubeDiameter;
  double fluidSpeed;
  double count;
  double lambda;

  countValuesAfterPoint = 4;
  condition = 9.2 * pow(10.0, 5.0);
  tubeDiameter = 1.91;

  cout << "If d in conditions of task = 0.0191 and count = 7" << endl << "Input d:" << endl;
  cin >> d;
  cout << "Input count:" << endl;
  cin >> count;
  cout << "If in condition of the task fluid speed = [1,2,5,10,20,50,100]" << endl;
  cout << fixed << setprecision(countValuesAfterPoint);
  cout << "lambda" << '\t' << "R" << endl;

  for (int formulaCount = 0; formulaCount < count; ++formulaCount) {
    cout << "Input fluid speed" << endl;
	cin >> fluidSpeed;
	R = (fluidSpeed * d) / 9e-7;

	if (condition < R) {
	  lambda = 0.021 / pow(tubeDiameter, 0.3);
	} else {
	  lambda = pow((((1.5 * pow(10.0, -6.0)) / tubeDiameter) + 1.0 / R), 0.3);
	}

	  cout << lambda << '\t' << R << endl;
  }
  return 0;
}