#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;

double fx(double t, double vo, double theta, double m, double b, double u) {
	double result = m*(vo*cos(theta)+u)*(1-exp(-b*t/m))/b-u*t; // persamaan 7
	return (result);
}

double fy(double t, double vo, double theta, double m, double b) {
	double result = (m/b)*((m*9.8/b)+vo*sin(theta))*(1 - exp(-b*t/m))-m*9.8*t/b; // persamaan 8
	return (result);
}

int main() {
	double t = 0;
	double vo = 10; // dimisalkan laju awal 10 m/s
	double theta = 3.14/6; // sudut tembakan 60 derajat
	double m = 1; // massa benda 1 kg
	double b = 0.1; // koefisien gesekan 0.1
	double u = 1; // laju angin 1 m/s
	double x = 0;
	double y = 0;
	
	cout << "posisi benda: \n";
	
	while (y>=0) {
		x = fx(t,vo,theta,m,b,u);
		y = fy(t,vo,theta,m,b);
		cout << x << " " << y << endl;
		t = t + 0.01;
	} 
	
	return 0;
}

