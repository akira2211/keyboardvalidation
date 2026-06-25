#include "validation.h"

#include <iostream>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> samples = {
        "A",              // valid: single key
        "Ctrl_Shift_A",   // valid: chord
        "Ctrl_F5",        // valid: chord with function key
        "Ctrl_Shift_Xyz", // invalid: "Xyz" is not a key
        "",               // invalid: empty
        "Ctrl_",          // invalid: trailing separator -> empty segment
        "_A",             // invalid: leading separator -> empty segment
        "Ctrl__A",        // invalid: double separator -> empty segment
    };

    for (const std::string& s : samples) {
        std::cout << (validation(s) ? "PASS" : "FAIL")
                  << "  \"" << s << "\"\n";
    }

    return 0;
}
