//Base code taken from class resources
#ifndef TStack_H
#define TStack_H

#include <stdexcept>  // exceptions std::overflow_error and std::underflow_error

template <typename T>
class TStack {
public:
    TStack(int iSize, bool increasing);
    ~TStack();

    void push(T c);   // throws std::overflow_error if full or you can make a new, bigger array to grow capacity
    T pop();          // throws std::underflow_error if empty
    T peek() const;   // throws std::underflow_error if empty

    bool isFull() const;
    bool isEmpty() const;
    int  size() const; // how many elements are actually in the array/ stack 

private:
    T* stackArr; 
    int   count;    // number of items currently in the stack
    int   maxSize;  // max number of things in the stack
    int   top;      // index of the current top of the stack
    bool increasing; //Stores type of monotonic stack (increasing or decreasing)
};

template <typename T>
TStack<T>::TStack(int iSize, bool increasing): count(0), maxSize(iSize), top(-1), increasing(increasing) { // initialize attributes
    stackArr = new T[iSize];
}

template <typename T>
TStack<T>::~TStack(){
    delete[] stackArr;
}

template <typename T>
bool TStack<T>::isFull() const {
    return count == maxSize; 
}

template <typename T>
bool TStack<T>::isEmpty() const {
    // return top == -1; 
    // or:
    return count == 0;
}

template <typename T>
int TStack<T>::size() const{
    return count;
}

template <typename T>
void TStack<T>::push(T c){
    // could create a bigger array in case stack arr is already full
    // or throw exception
    if (isFull()){
        T* bigger = new T[maxSize*2];
        // copy the stuff from stackArr into bigger 
        for (int i = 0; i < maxSize; ++i){
            bigger[i] = stackArr[i];
        }
        delete[] stackArr; // delete the old arr from memory 
        stackArr = bigger; // stackArr now points to the new bigger array 
    }
    
    // if (isFull()){
    //     throw std::overflow_error("Stack overflow: push on full TStack!");
    // }

    //Making TStack a monotonic stack
    if (!isEmpty()){
        //Monotonically increasing stack
        if (increasing) while (peek() >= c){
            pop();
            if (isEmpty()) break;
        }
        //Monotonically decreasing stack
        else while (peek() <= c){
            pop();
            if (isEmpty()) break;
        }
    }

    stackArr[++top] = c;
    ++count;
}

template <typename T>
T TStack<T>::pop(){
    if (isEmpty()){
        throw std::underflow_error("Stack underflow: pop on an empty TStack!");
    }
    --count; 
    T value = stackArr[top--];
    return value;
}

template <typename T>
T TStack<T>::peek() const{
    if (isEmpty()){
        throw std::underflow_error("Stack underflow: peek on an empty TStack!");
    }
    return stackArr[top];
}

#endif  