#ifndef VALIDATION_H
#define VALIDATION_H

#include <string>

// Validates a keyboard input string. The input is a chord whose parts are
// separated by '_' (e.g. "Ctrl_Shift_A"). Each part is checked against the
// valid keys declared in key_event.h.
//
// Returns true only if the input is non-empty and every part is a valid key.
// Returns false on the first invalid part (or on a malformed input such as an
// empty segment from a leading/trailing/double '_').
bool validation(const std::string& key_input);

#endif // VALIDATION_H
