#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;
int main(int argc, char** argv) {
	
	// PROJECT NAME : QUADRATIC EQUATION SOLVER SYSTEM 
	// PROGRAMMING LANGUAGE : C++
	// DEVELOPMENT TOOL : Embracadero Dev-C++
	// MODULE : EquationSolver
	// NAME: OLATUNJI-KAYODE SAMUEL AYOMIDE 
	// MATRIC NO: 25/18801
 	// COURSE: SEN 201
	
	int A;
	int B;
	int C;
	
	cout << "Enter Value of A: " << endl;
	cin >> A;
	cout << "Enter Value of B: " << endl;
	cin >> B;
	cout << "Enter Value of C: " << endl;
	cin >> C;
	
	double discriminant = pow(B, 2) - 4 * A * C;
	double x = (-B + sqrt(discriminant)) / (2 * A);
	double y = (-B - sqrt(discriminant)) / (2 * A);
	
	cout << "x = "<< x << endl;
	cout << "y = "<< y;
	
	return 0;
}
