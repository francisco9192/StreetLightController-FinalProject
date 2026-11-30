// T7 - Oluwadamilare Mustapha: manual on/off control.
#include "tasks.h"
#include "input.h"
#include <iostream>

// T7 - Oluwadamilare Mustapha: keep override and displayed brightness in the same controller.
void manualOverride(StreetlightController& controller) {
    int setting;
    if (!readInteger("Enter 1 to turn the streetlight ON or 0 to turn it OFF: ", 0, 1, setting)) return;
    controller.setAutomaticMode(false);
    controller.getBrightnessSensor().setBrightness(setting == 1 ? 100 : 0);
    std::cout << "Streetlight " << (setting == 1 ? "ON" : "OFF") << "\n";
    std::cout << "Manual mode is active. Choose option 6 to resume automatic control.\n";
}
