#ifndef CONSOLE_UI_H
#define CONSOLE_UI_H

#include <iostream>
#include <string>
#include <vector>

class ConsoleUI {
private:
    std::vector<std::string> messages;

public:
    ConsoleUI() {
        messages.push_back("");
        messages.push_back("Part 2 (Upper part) - Rotation:");
        messages.push_back("  [N] - Rotate left");
        messages.push_back("  [M] - Rotate right");
        messages.push_back("");
        messages.push_back("Part 3 (Middle part) - Up/Down:");
        messages.push_back("  [R] - Move up");
        messages.push_back("  [F] - Move down");
        messages.push_back("");
        messages.push_back("Part 4 (Lower part) - Forward/Back:");
        messages.push_back("  [T] - Move forward");
        messages.push_back("  [G] - Move back");
        messages.push_back("");
        messages.push_back("Part 5 (Arm) - Rotation:");
        messages.push_back("  [Y] - Rotate left");
        messages.push_back("  [H] - Rotate right");
        messages.push_back("");
        messages.push_back("Camera control:");
        messages.push_back("  [W][A][S][D] - Move camera");
        messages.push_back("  [Mouse] - Look around");
        messages.push_back("");
        messages.push_back("Other:");
        messages.push_back("  [U] - Reset all transformations");
        messages.push_back("");
    }

    void draw() {
        system("cls");
        for (const auto& msg : messages) {
            std::cout << msg << std::endl;
        }
    }
};

#endif