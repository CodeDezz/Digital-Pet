#include <iostream>
#include <deque>
#include <string>
#include <stdexcept>

//class pets that defines all the pet which would be the parent
class Pets {
    protected:
        int hunger;
        int happiness;
    public:
        Pets(int hunger, int happiness) : hunger(hunger), happiness(happiness) {}
        virtual void pet() = 0;
        virtual void feed() = 0;
        virtual void showStatus() = 0;
        virtual void free() = 0;
};

//Class dogProfile to make object dog with function to pet and feed
  class dogProfile : public Pets {
    
    // List of varibles to hold the dog's state
    private:
        int choice;

    // List of function which will be used to interact with the dog
    public:
        dogProfile(int hunger, int happiness) : hunger(hunger), happiness(happiness), choice(0) {}

        void option(int choice) {
            // Switch statment to handle user's choice
            switch(choice) {
                case 1:
                    pet();
                    break;
                case 2:
                    feed();
                    break;
                case 3:
                    showStatus();
                    break;
                case 4:
                    free();
                    break;
                default:
                    throw std::invalid_argument("Invalid choice");
            }
        }
        // Functions to interact with the dog with logic inside them. 
        void pet() {
            happiness += 10;
            if (happiness > 100) happiness = 100;
    std::cout << " /^ ^\\\n"
                 "/ 0 0 \\\n"
                "V\\ Y /V\n";
            std::cout << "You pet the dog. Happiness is now " << happiness << "." << std::endl;
        }

        void feed() {
            hunger += 10;
            if (hunger > 100) hunger = 100;
    std::cout << " /^ ^\\\n"
                 "/ 0 0 \\\n"
                "V\\ Y /V\n";
            std::cout << "You fed the dog. Hunger is now " << hunger << "." << std::endl;
        }
        
        void showStatus() {
            std::cout << "Dog's hunger: " << hunger << std::endl;
            std::cout << "Dog's happiness: " << happiness << std::endl;
        }
        void free() {
            std::cout << "You let the dog go free." << std::endl;
        }
    };

void displayMenu(int &choice);

int main() {
    
    std::string dogName;
    dogProfile myDog(0, 0);
    int choice;


    std::cout << " /^ ^\\\n"
                 "/ 0 0 \\\n"
                 "V\\ Y /V\n"
                 " / - \\\n"
                 "/     |\n"
                 "V__) ||" << std::endl;

    std::cout << "You named your dog: ";
    std::cin >> dogName;

    do {

        displayMenu(choice);
        myDog.option(choice);

    } while (choice !=4);

    return 0;
}

void displayMenu(int &choice) { 

    
    std::cout << "------------------------" << std::endl;
    std::cout << "        Main Menu        " << std::endl;
    std::cout << "[1] Pet your dog" << std::endl;
    std::cout << "[2] Feed your dog" << std::endl;
    std::cout << "[3] Show your dog's status" << std::endl;
    std::cout << "[4] Let your dog go free" << std::endl;
    std::cout << "Enter your choice: ";
    std::cin >> choice;
}