#include<Windows.h>
#include"Logic.h"

void main() {
	Truth_2 truth = Truth_2();
	truth.calcDisjunction();
	truth.calcConjunction();
	truth.calcExcConjunction();
}