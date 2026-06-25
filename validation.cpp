#include "validation.h"
#include "key_event.h"

bool validation(const std::string& key_input) {
    // An empty input has nothing to validate.
    if (key_input.empty()) {
        return false;
    }

    std::string::size_type start = 0;
    while (start <= key_input.size()) {
        std::string::size_type sep = key_input.find('_', start);

        // The current segment runs from `start` up to the next '_'
        // (or to the end of the string if there is none).
        std::string::size_type end =
            (sep == std::string::npos) ? key_input.size() : sep;

        std::string part = key_input.substr(start, end - start);

        // An empty part means a leading/trailing/double '_': reject it.
        if (part.empty() || !KeyEvent::isValidKey(part)) {
            return false;
        }

        if (sep == std::string::npos) {
            break;  // Last segment processed.
        }
        start = sep + 1;
    }

    return true;
}
