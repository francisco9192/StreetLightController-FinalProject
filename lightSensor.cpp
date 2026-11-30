// T5 - Oluwadamilare Mustapha: simulated ambient light input.
#include "tasks.h"
#include "input.h"
#include <iostream>

// T5 - Oluwadamilare Mustapha: save a normalized light level and update automatic brightness.
void lightSensor(StreetlightController& controller) {
    int level;
    if (!readInteger("Enter simulated light level (0 = dark, 100 = bright): ", 0, 100, level)) return;
    controller.getLightSensor().setLightLevel(level);
    controller.updateAutomaticBrightness();
    std::cout << "Simulated light level: " << level << "/100\n";
    std::cout << "Streetlight brightness: "
              << controller.getBrightnessSensor().getBrightness() << "%\n";
}
