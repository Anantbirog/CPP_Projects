#include <iostream>

int main(){

    typedef std::string string_t;

    string_t name;
    string_t vehicle;
    int mission_num;
    string_t notes;

    std::cout << "Hello Captin, Tell us about next Flight" << std::endl;
    std::cout << "=======================================" << std::endl;
    std::cout << "Tell us about your full name: ";
    std::getline(std::cin, name);
    std::cout << "Tell us about your vehicle you will be riding: ";
    std::getline(std::cin, vehicle);
    std::cout << "What is your Mission num?: ";
    std::cin >> mission_num;
    std::cout << "Any notes?: ";
     std::cin >> std::ws;
    std::getline(std::cin, notes);
    std::cout << "========================================" << std::endl;

    std::cout << "Sir Copy That" << std::endl;

    std::cout << "Captian's name: " << name << std::endl;
    std::cout << "Captian's Vehicle: " << vehicle << std::endl;
    std::cout << "Captain's Mission Number: " << mission_num << std::endl;
    std::cout << "Captain's note: " << notes << std::endl;


    return 0;
}