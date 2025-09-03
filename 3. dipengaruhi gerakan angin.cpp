#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;

double fx(double t, double vo, double theta, double u) {
	double result = (vo * cos(theta) - u) * t; // persamaan 5
	return (result);
}

double fy(double t, double vo, double theta) {
	double result = vo * sin(theta) * t - 9.8 * t * t / 2; // persamaan 6
	return (result);
}

int main() {
	double t = 0;
	double vo = 10; // dimisalkan laju awal 10 m/s
	double theta = 3.14/6; // sudut tembakan 60 derajat
	double u = 1; // laju angin 1 m/s
	double x = 0;
	double y = 0;
	
	cout << "posisi benda: \n";
	
	while (y>=0) {
		x = fx(t,vo,theta,u);
		y = fy(t,vo,theta);
		cout << x << " " << y << endl;
		t = t + 0.01;
	} 
	
	return 0;
}

