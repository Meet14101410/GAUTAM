#include <iostream>
#include <string>

struct BestFriend {
    std::string name = "Gautam";
    std::string title = "Jigar Ka Tukda";
    int loyalty_percent = 100;
    bool irreplaceable = true;
};

int main() {
    BestFriend gautam;

    std::cout << "--- Friendship Record ---\n";
    std::cout << "Name:    " << gautam.name << "\n";
    std::cout << "Title:   " << gautam.title << "\n";
    std::cout << "Loyalty: " << gautam.loyalty_percent << "%\n";
    std::cout << "Status:  " << (gautam.irreplaceable ? "Brother for life!" : "Friend") << std::endl;

    return 0;
}
