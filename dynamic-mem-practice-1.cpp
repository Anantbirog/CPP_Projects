#include <iostream>

int main()
{   
    int *pArray = nullptr;
    int size = 0;
    float total = 0;
    float avg = 0;
    std::cout << "Enter the total numbers you want: ";
    std::cin >> size;
    pArray = new int[size];
    
        for(int i = 0; i < size; i++){
            std::cout << "Enter the number values #" << i + 1 << ": ";
            std::cin >> pArray[i];
        }
        for(int j = 0; j < size; j++){
            total += pArray[j];
           
            
        }
        std::cout << total << "is the total of your numbers" << std::endl;  // avg = total/number_of_items
        
        avg = total/size;
           
        std::cout << avg << "is the average of your numbers" << std::endl;

    delete[] pArray;
    
    return 0;
}