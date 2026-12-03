#include <iostream>
#include "GaussianGenerator.h"

#include <vector>
using namespace std;

int main() {

    GaussianGenerator g1(1,5.0,5.0);
    GaussianGenerator g2(1, 1.0, 100.0);
    vector<double> s1 = g1.generateTimeSeries(15);
    vector<double> s2 = g2.generateTimeSeries(15);
    g1.printTimeSeries(s1);
    //g1.printTimeSeries(s2);
    g2.printTimeSeries(s2);

    return 0;
}