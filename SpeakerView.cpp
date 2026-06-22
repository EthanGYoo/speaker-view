//Including awesome stuff
#include "SpeakerView.h"

//Constructor
SpeakerView::SpeakerView(char* fileName){
    //Testing if file can be openned properly, throws error if not
    inf.open(fileName);
    if (!inf.is_open()) throw std::runtime_error("Could not open file");

    rowCount = 0;
    columnCount = 1; //Start columnCount at 1 because the last height in each line does not have a space after it
    std::string line;
    std::stringstream stream;

    //Inputting all the heights into the stream while incrementing row and column count
    while (!inf.eof()){
        getline(inf, line);
        if (!(line == "BEGIN" || line == "END")){
            if (columnCount == 1) for (char c : line) if (c == ' ') columnCount++;
            stream << line;
            stream << " "; //Indicates end of line
            rowCount++;
        }
    }

    columns = new TStack<double>*[columnCount];
    double heights[rowCount][columnCount];

    //Inputting all the heights into a matrix so they can be accessed from indexes instead of just the first one from the string stream (we want to access starting from the last row)
    for (int row = 0; row < rowCount; row++) for (int column = 0; column < columnCount; column++) stream >> heights[row][column];

    //Pushing all the heights into their respective monotonically decreasing column stacks starting from the bottom row
    for (int row = rowCount - 1; row >= 0; row--){
        for (int column = 0; column < columnCount; column++){
            if (row == rowCount - 1) columns[column] = new TStack<double>(rowCount, false);
            columns[column]->push(heights[row][column]);
        }
    }
}

//Destructor
SpeakerView::~SpeakerView(){
    if (inf.is_open()) inf.close();
    for (int i = 0; i < columnCount; i++) delete columns[i];
    delete[] columns;
}

//Function which outputs how many and which people can see in each column in the form of a string
std::string SpeakerView::output(){
    std::string ret = "";
    int size = 0;
    double canSee[rowCount]; //Keeps track of the people who can see in a given column
    for (int i = 0; i < columnCount; i++){ //Adding results for each column
        while (!columns[i]->isEmpty()) canSee[size++] = columns[i]->pop();
        ret += "In column " + std::to_string(i + 1) +  " there are " + std::to_string(size) + " that can see. Their heights are: ";
        for (int j = 0; j < size; j++) ret += std::to_string(canSee[j]) + ((j == size - 1) ? " " : ", ");
        ret += "inches.\n";
        size = 0;
    }
    return ret;
}