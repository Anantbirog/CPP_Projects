#include <iostream>

int main(){

    // * derefrence-of operator
    // & address-of opeartor
    // Both work in pointers
    // Well they do work in dynamic memory
    // with the "new" and "delete" operators.
    int *pPointer = nullptr;
    int size = 0;
    int biggest = 0;
    int smallest = 0;

    std::cout << "How many numbers you wanna use: ";
    std::cin >> size;
    pPointer = new int[size];

    for (int i = 0; i < size ; i++){
        std::cout << "Enter a number #" << i + 1 << ": ";
        std::cin >> pPointer[i];

        if(pPointer[i] > biggest){
            biggest = pPointer[i];
        }
        else if (pPointer[i] < smallest){
            smallest = pPointer[i];
        }
        
    }
    std::cout << "The biggest number is " << biggest << std::endl;
    std::cout << "The smallest number is " << smallest << std::endl;
    
    
    
    delete[] pPointer;

    
    return 0;
}