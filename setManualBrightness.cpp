// T3 - Kenji Matsumoto: setManualBrightness.
#include "tasks.h"
#include "input.h"
#include <iostream>
using namespace std;

// T3 - Kenji Matsumoto: setManualBrightness.
void setManualBrightness(StreetlightController& controller) {
    int percent;
    if (!readInteger("Enter brightness (0-100): ", 0, 100, percent)) return;
    controller.setAutomaticMode(false);
    controller.getBrightnessSensor().setBrightness(percent);
    std::cout << "Manual brightness set to " << percent << "%. Automatic mode is paused.\n";
}

