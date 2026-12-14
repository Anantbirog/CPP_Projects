#include <iostream>

int main() {

    double correct = 0.0;
    double questions = 0.0;
  

    std::cout << "Tell me the number of total questions you attempted: ";
    std::cin >> questions;

    std::cout << "Tell me the number of questions you've got correct: ";
    std::cin >> correct;

    if(correct > questions){
        std::cout << "how the hell can you get more correct questions that the total questions." << std::endl;
        return 1;
    }
    else if(questions == 0){
        std::cout << "have you lost your mind. Idiot!" << std::endl;
        return 1;
    }
    else if (questions < 0 || correct < 0){
        std::cout << "This doesnt make any sense." << std::endl;
        return 1;
    }


    double score = correct/questions * 100;

    std::cout << "your percentage is " << score << '%' << std::endl;

    if(correct > 0 && questions > 0 && score > 80){
        std::cout << "GGs! Congrats for your marks, buddy!" << std::endl;
    }

    return 0;
}