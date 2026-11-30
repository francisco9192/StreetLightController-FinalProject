// Main menu - Kenji Matsumoto; shared integration by the team.
#include "tasks.h"
#include "input.h"
#include <iostream>
using namespace std;

// Menu - Kenji Matsumoto: call the selected task and exit cleanly on EOF.
int main() {
    StreetlightController controller;
    while (true) {
        cout << "\n===== SMART STREETLIGHT CONTROLLER =====\n";
        cout << "1. Read / simulate motion input\n";
        cout << "2. Evaluate motion-based activation\n";
        cout << "3. Set manual brightness\n";
        cout << "4. Configure automatic night idle brightness\n";
        cout << "5. Read / simulate ambient light\n";
        cout << "6. Resume automatic day/night control\n";
        cout << "7. Manual on/off override\n";
        cout << "8. Display controller status\n";
        cout << "0. Exit\n";
        int choice;
        if (!readInteger("Choose option: ", 0, 8, choice)) {
            if (!cin) break;
            continue;
        }
        switch (choice) {
            case 1:
                motionSensor(controller);
                break;

            case 2:
                activateMotionLight(controller);
                break;

            case 3:
                setManualBrightness(controller);
                break;

            case 4:
                setNightBrightness(controller);
                break;

            case 5:
                lightSensor(controller);
                break;

            case 6:
                runAutomaticMode(controller);
                break;

            case 7:
                manualOverride(controller);
                break;

            case 8:
                displayStatus(controller);
                break;

            case 0:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid option.\n";
        }

        if (choice == 0) break;
        if (!cin) break;
    }
    return 0;
}
