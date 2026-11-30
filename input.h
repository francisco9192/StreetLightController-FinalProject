// Shared input validation for all menu tasks.
#ifndef INPUT_H
#define INPUT_H
// T1-T7/menu - Team: read one whole number within the allowed range.
bool readInteger(const char* prompt, int low, int high, int& value);
#endif
