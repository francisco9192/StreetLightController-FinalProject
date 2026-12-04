
# Smart Streetlight Controller

This is our EECE 2140 final project. Our goal is to create a Smart Streetlight Controller using C++ that automatically adjusts the brightness of a streetlight based on surrounding light levels and motion detection.

## Features

1. Read and simulate motion input
2. Evaluate motion-based activation
3. Set manual brightness
4. Configure automatic nighttime brightness
5. Read and simulate surrounding light levels
6. Resume automatic day/night control
7. Manual on/off override
8. Display controller status

## Programming Language and Tools

We are using C++ to develop our program, Visual Studio Code to write and test the code, and GitHub to store and share our files.

## How to Compile and Run

1. Install a C++ compiler with C++17 support, such as g++, and make sure it is available in your terminal.
2. Download the repository as a ZIP file and extract it.
3. Open the extracted project folder in Visual Studio Code.
4. Open Terminal > New Terminal. Make sure the terminal is in the folder containing main.cpp and the other source files.
5. Compile the program:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp StreetlightController.cpp input.cpp motionSensor.cpp activateMotionLight.cpp setManualBrightness.cpp setNightBrightness.cpp lightSensor.cpp runAutomaticMode.cpp manualOverride.cpp displayStatus.cpp -o streetlight.exe
```

6. After compilation succeeds, run the program in Windows PowerShell:

```powershell
./streetlight.exe
```

7. Select options 1–8 to use the controller. Select option 8 to display its current status, or enter 0 to exit.

## Documentation

Our Iteration 3 & 4 reports and updated Excel project plan are located in the docs folder.

## Team Members

- Francisco Tovar
- Kenji Matsumoto
- Oluwadamilare Mustapha
