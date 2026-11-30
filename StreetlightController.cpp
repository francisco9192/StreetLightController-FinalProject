// Shared controller methods - task owners are listed below.
#include "StreetlightController.h"

// T1 - Francisco Tovar: setMotionDetected.
void MotionSensor::setMotionDetected(bool motion) { motionDetected = motion; }

// T1 - Francisco Tovar: getMotionDetected.
bool MotionSensor::getMotionDetected() const { return motionDetected; }

// T1 - Francisco Tovar: isMotionDetected.
bool MotionSensor::isMotionDetected() const { return motionDetected; }

// T3/T4 - Kenji Matsumoto: setBrightness.
void BrightnessSensor::setBrightness(int percent) {
        if (percent >= 0 && percent <= 100) brightnessPercent = percent;
    }

// T3/T4 - Kenji Matsumoto: getBrightness.
int BrightnessSensor::getBrightness() const { return brightnessPercent; }

// T3/T4 - Kenji Matsumoto: setNightIdleBrightness.
void BrightnessSensor::setNightIdleBrightness(int percent) {
        if (percent >= 0 && percent <= 100) nightIdleBrightness = percent;
    }

// T3/T4 - Kenji Matsumoto: getNightIdleBrightness.
int BrightnessSensor::getNightIdleBrightness() const { return nightIdleBrightness; }

// T5 - Oluwadamilare Mustapha: setLightLevel.
void LightSensor::setLightLevel(int level) {
        if (level >= 0 && level <= 100) ambientLightLevel = level;
    }

// T5 - Oluwadamilare Mustapha: getLightLevel.
int LightSensor::getLightLevel() const { return ambientLightLevel; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: StreetlightController.
StreetlightController::StreetlightController() { updateAutomaticBrightness(); }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getMotionSensor.
MotionSensor& StreetlightController::getMotionSensor() { return motion; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getBrightnessSensor.
BrightnessSensor& StreetlightController::getBrightnessSensor() { return brightness; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getLightSensor.
LightSensor& StreetlightController::getLightSensor() { return light; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getMotionSensor.
const MotionSensor& StreetlightController::getMotionSensor() const { return motion; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getBrightnessSensor.
const BrightnessSensor& StreetlightController::getBrightnessSensor() const { return brightness; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getLightSensor.
const LightSensor& StreetlightController::getLightSensor() const { return light; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: setAutomaticMode.
void StreetlightController::setAutomaticMode(bool automatic) { automaticMode = automatic; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: isAutomaticMode.
bool StreetlightController::isAutomaticMode() const { return automaticMode; }

// T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: updateAutomaticBrightness.
void StreetlightController::updateAutomaticBrightness() {
        // Keep the user's brightness while manual mode is selected.
        if (!automaticMode) return;
        if (light.getLightLevel() >= 50)
            brightness.setBrightness(0);
        else if (motion.isMotionDetected())
            brightness.setBrightness(100);
        else
            brightness.setBrightness(brightness.getNightIdleBrightness());
    }
