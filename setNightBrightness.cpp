// T4 - Kenji Matsumoto: setNightBrightness.
#include "tasks.h"
#include "input.h"
#include <iostream>
using namespace std;

// T4 - Kenji Matsumoto: setNightBrightness.
void setNightBrightness(StreetlightController& controller) {
    int percent;
    if (!readInteger("Enter idle nighttime brightness (0-100): ", 0, 100, percent)) return;
    controller.getBrightnessSensor().setNightIdleBrightness(percent);
    if (controller.isAutomaticMode()) controller.updateAutomaticBrightness();
    std::cout << "Nighttime idle brightness set to " << percent << "%.\n";
}

