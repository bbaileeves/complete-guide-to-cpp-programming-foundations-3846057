// Complete Guide to C++ Programming Foundations
// Exercise 06_04
// Writing Functions, by Eduardo Corpeño 

#include <iostream>
#include <string>

//function prototypes needed before main()
std::string getPlayerName();
int calculateScore(int baseScore, int multiplier);
void displayScore(const std::string&, int); //use reference to save memory, and use const becuase playerName won't be changing


int main(){
    std::string playerName = getPlayerName();
    int score = calculateScore(75, 2);
    displayScore(playerName, score);   
    
    std::cout << std::endl << std::endl;
    return 0;
}

//define functions
std::string getPlayerName(){
    return "Alex";
}

int calculateScore(int baseScore, int multiplier){
    return baseScore * multiplier;
}

void displayScore(const std::string& name, int score){
    std::cout << name << " scored " << score << " points." << std::endl; 
} 