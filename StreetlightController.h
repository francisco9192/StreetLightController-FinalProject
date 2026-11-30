// Shared sensor and controller declarations.
#ifndef STREETLIGHTCONTROLLER_H
#define STREETLIGHTCONTROLLER_H

// Shared sensor classes used by the team's functions.
class MotionSensor {
private:
    bool motionDetected = false;
public:
    // T1 - Francisco Tovar: setMotionDetected.
    void setMotionDetected(bool motion);
    // T1 - Francisco Tovar: getMotionDetected.
    bool getMotionDetected() const;
    // T1 - Francisco Tovar: isMotionDetected.
    bool isMotionDetected() const;
};

class BrightnessSensor {
private:
    int brightnessPercent = 0;
    int nightIdleBrightness = 30;
public:
    // T3/T4 - Kenji Matsumoto: setBrightness.
    void setBrightness(int percent);
    // T3/T4 - Kenji Matsumoto: getBrightness.
    int getBrightness() const;
    // T3/T4 - Kenji Matsumoto: setNightIdleBrightness.
    void setNightIdleBrightness(int percent);
    // T3/T4 - Kenji Matsumoto: getNightIdleBrightness.
    int getNightIdleBrightness() const;
};

class LightSensor {
private:
    int ambientLightLevel = 0;
public:
    // T5 - Oluwadamilare Mustapha: setLightLevel.
    void setLightLevel(int level);
    // T5 - Oluwadamilare Mustapha: getLightLevel.
    int getLightLevel() const;
};

class StreetlightController {
private:
    MotionSensor motion;
    BrightnessSensor brightness;
    LightSensor light;
    bool automaticMode = true;
public:
    // Simulation defaults: below 50 is night, and idle brightness is 30%.
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: StreetlightController.
    StreetlightController();
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getMotionSensor.
    MotionSensor& getMotionSensor();
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getBrightnessSensor.
    BrightnessSensor& getBrightnessSensor();
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getLightSensor.
    LightSensor& getLightSensor();
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getMotionSensor.
    const MotionSensor& getMotionSensor() const;
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getBrightnessSensor.
    const BrightnessSensor& getBrightnessSensor() const;
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: getLightSensor.
    const LightSensor& getLightSensor() const;
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: setAutomaticMode.
    void setAutomaticMode(bool automatic);
    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: isAutomaticMode.
    bool isAutomaticMode() const;

    // T2/T6/T8 - Francisco Tovar and Kenji Matsumoto: updateAutomaticBrightness.
    void updateAutomaticBrightness();
};

#endif
