#include <iostream>
#include "GaussianGenerator.h"
#include "StepGenerator.h"
#include "SinWaveGenerator.h"

#include <vector>
using namespace std;

int main() {

    cout << "Gaussien\n";
    GaussianGenerator g1(1,5.0,5.0);
    GaussianGenerator g2(1, 1.0, 100.0);
    vector<double> s1 = g1.generateTimeSeries(15);
    vector<double> s2 = g2.generateTimeSeries(15);
    g1.printTimeSeries(s1);
    //g1.printTimeSeries(s2);
    g2.printTimeSeries(s2);

    cout << "Step\n";
    StepGenerator g3(5);
    StepGenerator g4(13);
    vector<double> s3 = g3.generateTimeSeries(25);
    vector<double> s4 = g4.generateTimeSeries(25);

    g3.printTimeSeries(s3);
    g4.printTimeSeries(s4);

    cout << "SinWave\n";
    SinWaveGenerator g5(5);
    SinWaveGenerator g6(13);
    vector<double> s5 = g5.generateTimeSeries(25);
    vector<double> s6 = g6.generateTimeSeries(25);

    g5.printTimeSeries(s5);
    g6.printTimeSeries(s6);

    GaussianGenerator g7;
    StepGenerator g8;
    SinWaveGenerator g9;
    
    return 0;
}