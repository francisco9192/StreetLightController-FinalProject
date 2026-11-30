// T1 - Francisco Tovar: motionSensor.
#include "tasks.h"
#include "input.h"
#include <iostream>
using namespace std;

// T1 - Francisco Tovar: motionSensor.
void motionSensor(StreetlightController& controller) {
    int motion;
    if (!readInteger("Enter motion (1 = detected, 0 = not detected): ", 0, 1, motion)) return;
    // Save the reading so the other functions can use it.
    controller.getMotionSensor().setMotionDetected(motion == 1);
    cout << "Motion " << (motion == 1 ? "detected" : "not detected") << ".\n";
    cout << "Choose option 2 to evaluate the light.\n";
}
