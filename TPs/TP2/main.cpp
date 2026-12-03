#include <iostream>
#include "GaussianGenerator.h"
#include "StepGenerator.h"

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

    StepGenerator g3(5);
    StepGenerator g4(13);
    vector<double> s3 = g3.generateTimeSeries(25);
    vector<double> s4 = g4.generateTimeSeries(25);

    g3.printTimeSeries(s3);
    g4.printTimeSeries(s4);

    return 0;
}