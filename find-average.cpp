#include <iostream>

void welcomeScreen(){
    std::cout << "======== FIND AVERAGE ========\n";
}

void endScreen(){
    std::cout << "======== BYE -_-  BYE! ========\n";
}


int main() {

    int size = 0;
    double sum = 0.0;
    double avg = 0.0;
    double *pObservation = nullptr;

    welcomeScreen();

    std::cout << "How many total observations you have: ";
    std::cin >> size;

    pObservation = new double[size];

    for (int i = 0; i < size; i++) {
        std::cout << "Enter observation #" << i + 1 << ": ";
        std::cin >> pObservation[i];
        sum+=pObservation[i];
        avg = sum/size;

    }

    std::cout << "Average of your Observations is: " << avg << std::endl;
    endScreen();

    delete[] pObservation;
    pObservation = nullptr;
    return 0;
}