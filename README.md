# Speaker View
This program evaluates how many people in an audience would be able to see a stage from their heights given an input txt file with their heights arranged in rows and columns where the top row is the one closest to the stage.

## Example Input File

BEGIN\
81.4 121.4 50.2 75.3 75.1\
90.0 90.5 80.2 60.3 50.2\
80.8 80.3 90.7 89.9 94.7\
82.2 72.1 92.6 54.4 95.1\
END

## Example Output File

In column 0 there are 2 that can see. Their heights are: 81.4, 90 inches. \
In column 1 there are 1 that can see. Their heights are: 121.4 inches. \
In column 2 there are 4 that can see. Their heights are: 50.2, 80.2, 90.7, 92.6 inches. \
In column 3 there are 2 that can see. Their heights are: 75.3, 89.9 inches. \
In column 4 there are 3 that can see. Their heights are: 75.1, 94.7, 95.1 inches.

## Source Files 

* main.cpp
* SpeakerView.cpp
* SpeakerView.h
* TStack.h

## References

* Ethan Yoo
* https://www.geeksforgeeks.org/cpp/exception-handling-c/

## Known Errors

* N/A

## Build Insructions

* g++ *.cpp -o main.exe

## Execution Instructions

* ./main.exe [input file]
