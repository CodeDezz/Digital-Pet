//list of libaries to use
#include <iostream>
#include <deque>
#include <string>
#include <stdexcept>
#include <fstream>

//class pets that defines all the pet which would be the parent
class Pets {
    protected:
        int hunger;
        int happiness;
    public:
        Pets(int hunger, int happiness) : hunger(hunger), happiness(happiness) {}
        //virtual to make sure it reads the right value when derived from classes
        virtual void pet() = 0;
        virtual void feed() = 0;
        virtual void showStatus() = 0;
        virtual void free() = 0;
};

//Class dog to make object dog with function to pet and feed
  class dog : public Pets {
    
    // List of varibles to hold the dog's state
    private:
        int choice;
        int walkDistance;

    // List of function which will be used to interact with the dog
    public:
        dog(int hunger, int happiness, int walkDistance) : Pets(hunger, happiness), choice(0), walkDistance(walkDistance) {}

        void option(int choice) {
            // Switch statment to handle user's choice for menu setup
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
                case 5:
                    walk();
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
        void walk() {
            walkDistance += 1;
            if (walkDistance > 10) walkDistance = 10;
            std::cout << "You walked the dog. Total distance walked: " << walkDistance << " miles." << std::endl;
        }
    };

void displayMenu(int &choice);
bool errorCheck(int &choice);

int main() {
    
    std::string dogName;
    dog myDog(0, 0, 0);
    int choice;

    // Create and to open file to print out the dog and it state of being.
    std::ofstream displayFile("dog_display.txt");

    displayFile << " /^ ^\\\n"
                    "/ 0 0 \\\n"
                    "V\\ Y /V\n"
                    " / - \\\n"
                    "/     |\n"
                    "V__) ||" << std::endl;

    //Display of the dog and its name.
    std::cout << " /^ ^\\\n"
                 "/ 0 0 \\\n"
                 "V\\ Y /V\n"
                 " / - \\\n"
                 "/     |\n"
                 "V__) ||" << std::endl;


    std::cout << "You named your dog: ";
    std::cin >> dogName;

    // Trying to run the choice that is not within the valid range (1-4)
    try {
        while (choice != 5) {
            displayMenu(choice);
            myDog.option(choice);
        }
    
    // Catching invalid argument exceptions for invalid menu choices
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        return 1;
    }


}

//function to display the main menu
void displayMenu(int &choice) { 

// Using a loop to loop the menu until the user input to exit.
    bool validChoice = false;
    while (choice != 5 && validChoice == false) {
        std::cout << "------------------------" << std::endl;
        std::cout << "        Main Menu        " << std::endl;
        std::cout << "[1] Pet your dog" << std::endl;
        std::cout << "[2] Feed your dog" << std::endl;
        std::cout << "[3] Show your dog's status" << std::endl;
        std::cout << "[4] Walk your dog" << std::endl;
        std::cout << "[5] Let your dog go free" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        validChoice = errorCheck(choice);

    }
}

// function to check for errors using the return value mechanism
bool errorCheck(int &choice) {
    if (choice < 1 || choice > 5) {
        std::cout << ("Please enter a number between 1 and 5.") << std::endl;
   
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        return false;
    }
    return true;
}