#ifndef SPEAKERVIEW_H
#define SPEAKERVIEW_H

//Including awesome stuff
#include <stdexcept>
#include <fstream>
#include <sstream>
#include <string>
#include "TStack.h"

//Defining SpeakerView class
class SpeakerView{
    public:
        SpeakerView(char* fileName);
        ~SpeakerView();
        std::string output();
    private:
        std::ifstream inf;
        int rowCount;
        int columnCount;
        TStack<double>** columns;
};

#endif