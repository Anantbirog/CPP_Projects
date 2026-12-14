    #include <iostream>

    double multiplier(double, double);
    void formatCallsign(std::string pName, int pAge);
    int sheildHP(int);
    int calcDamagePerHit(int, int);

    int main(){

        // double init=0;
        // double multiply=0;

        // std::cout << "Enter the initial engine value(for eg. 20): ";
        // std::cin >> init;
        // std::cout << "Enter the value to be multiplied(for eg. 1.5): ";
        // std::cin >> multiply;
        // std::cout << "The final value is " << multiplier(init, multiply) << std::endl;


        // std::string name = "Anant";
        // int age = 12;
    
        // formatCallsign(name, age);

    
        // int sheild = 50;
        // std::cout << "Health of sheild in func is " << sheildHP(sheild) << std::endl;
        // std::cout << "Health of sheild in main func is " << sheild << std::endl;

        int init_damage = 50;
        int bonus_damage = 15;

        std::cout << "Total damage is " << calcDamagePerHit(init_damage, bonus_damage) << std::endl;
    
        return 0;
    }

    double multiplier(double a, double b){
        return a * b;
    }

    void formatCallsign(std::string pName, int pAge){
        std::cout << "User is " << pName << " whose age is " << pAge << std::endl;
    }

    int sheildHP(int hp){
        return hp + 25;
    }

    int calcDamagePerHit(int damage, int damage_bonus){
        return damage + damage_bonus;
    }