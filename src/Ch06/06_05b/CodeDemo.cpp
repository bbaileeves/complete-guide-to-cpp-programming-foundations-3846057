// Complete Guide to C++ Programming Foundations
// Exercise 06_05
// Overloading Functions, by Eduardo Corpeño 

#include <iostream>
#include <string>

// Function to get the speed of a player
int getSpeed(int distance, int time){
    return distance / time;
}

// Overloaded function to get speed when distance is not provided
int getSpeed(double time){
    return static_cast<int>(100 / time); //assume distance of 100 units 
    //need to static cast becuase time is a double but we want to return an integer and it will provide a double otherwise
}

//Overloaded function to return speed as string
std::string getSpeed(int distance, int time, const std::string units){
    float speed = distance/ (float) time;
    return std::to_string(speed) + " " + units;
}

int main(){
    int speedInt;
    std::string speedStr;

    speedInt = getSpeed(200, 4);
    
    speedInt = getSpeed(3.5);
    std::cout << "Speed (default distance): " << speedInt << std::endl;

    speedStr = getSpeed(277, 6, "metres per second");
    std::cout << "Speed (string): " << speedStr << std::endl;

    std::cout << std::endl << std::endl;
    return 0;
}
