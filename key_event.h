#ifndef KEY_EVENT_H
#define KEY_EVENT_H

#include <string>
#include <unordered_set>

// Holds every key name that is considered valid keyboard input.
// A key chord such as "Ctrl_Shift_A" is split on '_' and each part
// is checked against this set.
struct KeyEvent {
    // The single source of truth for valid keys. Lookups are O(1).
    static const std::unordered_set<std::string>& validKeys() {
        static const std::unordered_set<std::string> keys = {
            // Letters
            "A", "B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M",
            "N", "O", "P", "Q", "R", "S", "T", "U", "V", "W", "X", "Y", "Z",

            // Top-row digits
            "0", "1", "2", "3", "4", "5", "6", "7", "8", "9",

            // Function keys
            "F1", "F2", "F3", "F4", "F5", "F6",
            "F7", "F8", "F9", "F10", "F11", "F12",

            // Modifiers
            "Ctrl", "Shift", "Alt", "Meta", "Win", "Cmd", "Fn",

            // Navigation
            "Up", "Down", "Left", "Right",
            "Home", "End", "PageUp", "PageDown", "Insert", "Delete",

            // Whitespace / control
            "Enter", "Space", "Tab", "Backspace", "Esc",
            "CapsLock", "NumLock", "ScrollLock", "PrintScreen", "Pause",

            // Named punctuation keys (unshifted physical key names)
            "Minus", "Equal", "LeftBracket", "RightBracket", "Backslash",
            "Semicolon", "Quote", "Comma", "Period", "Slash", "Backtick",

            // Literal unshifted symbol glyphs
            "`", "-", "=", "[", "]", "\\", ";", "'", ",", ".", "/",

            // Literal shifted symbol glyphs
            "~", "!", "@", "#", "$", "%", "^", "&", "*", "(", ")",
            "+", "{", "}", "|", ":", "\"", "<", ">", "?",

            // NOTE: '_' is NOT a valid key. It is reserved as the chord
            // separator used to split the input string. Because of this,
            // two consecutive separators ("__") produce an empty segment
            // ("" between them), and an empty segment is treated as invalid.
            //   e.g.  "A__B"  -> ["A", "", "B"] -> "" is empty -> invalid
            //         "_A"    -> ["", "A"]      -> "" is empty -> invalid
            //         "A_"    -> ["A", ""]      -> "" is empty -> invalid
        };
        return keys;
    }

    // Returns true if a single key name (one segment, no '_') is valid.
    static bool isValidKey(const std::string& key) {
        return validKeys().count(key) > 0;
    }
};

#endif // KEY_EVENT_H
