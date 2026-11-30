// Menu task declarations for the streetlight team.
#ifndef TASKS_H
#define TASKS_H
#include "StreetlightController.h"
// T1 - Francisco Tovar: read motion.
void motionSensor(StreetlightController& controller);
// T2 - Francisco Tovar: evaluate motion activation.
void activateMotionLight(StreetlightController& controller);
// T3 - Kenji Matsumoto: set manual brightness.
void setManualBrightness(StreetlightController& controller);
// T4 - Kenji Matsumoto: set idle brightness.
void setNightBrightness(StreetlightController& controller);
// T5 - Oluwadamilare Mustapha: read ambient light.
void lightSensor(StreetlightController& controller);
// T6 - Kenji Matsumoto: resume automatic control.
void runAutomaticMode(StreetlightController& controller);
// T7 - Oluwadamilare Mustapha: set manual on/off override.
void manualOverride(StreetlightController& controller);
// T8 - Francisco Tovar: display current state.
void displayStatus(const StreetlightController& controller);
#endif
