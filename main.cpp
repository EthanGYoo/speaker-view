//Including awesome stuff
#include <iostream>
#include "SpeakerView.h"



//main function which runs the program
int main(int argc, char** argv){
    //Checkinf if there is a valid number of arguments
    if (argc < 2){
        std::cout << "Error: Invalid number of arguments" << std::endl;
        return -1;
    }

    //Attempting to initialize SpeakerView object, throws error if file name is invalid
    SpeakerView* sv = nullptr;
    try{
        sv = new SpeakerView(argv[1]); //Initializing with input file
        std::cout << sv->output() << std::endl; //Outputting results
    }
    catch (std::runtime_error e){
        std::cout << "Caught Exception: " << e.what() << std::endl; //Help from: https://www.geeksforgeeks.org/cpp/exception-handling-c/
    }

    delete sv;
}