#pragma once

#include "List.hpp"
#include <iostream>

template <typename T>
class ArrayList : public List<T> {
    private:
        // an array that contains the elements
        T* buffer;

        // the maximum number of elements in the list
        int maxSize;

    public:
        // constructor with the maximum size as the argument
        ArrayList(int = 100);

        // destructor
        ~ArrayList();

        // add the argument to the end of the list
        void append(const T&) override;

        // remove all elements in the list, resetting to the initial state
        void clear() override;

        // return the element at the given position (argument)
        T getElement(int) const override;

        // return the current length of the list
        int getLength() const override;

        // return the maximum size of the list
        int getMaxSize() const;

        // insert the given element (argument 2) at
        // the given position (argument 1)
        void insert(int, const T&) override;

        // determine if the list currently empty
        bool isEmpty() const override;

        // determine if the list currently full
        bool isFull() const;

        // remove the element at the given position (argument)
        void remove(int) override;

        // replace the element at the given position (argument 1) with
        // the value given (argument 2)
        void replace(int, const T&) override;

        // overloaded stream insertion operator to make printing easier
        template <typename U>
        friend std::ostream& operator<<(std::ostream&, const ArrayList<U>&);
};

template <typename T>
ArrayList<T>::ArrayList(int i) {
    // TODO
    this->maxSize = i;
    this->buffer = new T[i];
}

template <typename T>
ArrayList<T>::~ArrayList() {
    // TODO
    delete [] this->buffer;
}

template <typename T>
void ArrayList<T>::append(const T& elem) {
    // TODO
    //throw an exception if the array is full
    if(isFull()){
        throw std::string("append error: array is full");
    }
    buffer[this->length] = elem;
    //update length
    this->length++;
}

template <typename T>
void ArrayList<T>::clear() {
    // TODO
    this->length = 0;
}

template <typename T>
T ArrayList<T>::getElement(int position) const {
    // TODO
    if(position < 0 || position > this->length){
        throw std::string("getElement error: out of bounds position");
    }
    return buffer[position];
}

template <typename T>
int ArrayList<T>::getLength() const {
    return this->length;
}

template <typename T>
int ArrayList<T>::getMaxSize() const {
    return maxSize;
}

template <typename T>
void ArrayList<T>::insert(int position, const T& elem) {
    // TODO
    if((this->length >= maxSize)){
        throw std::string("insert error: array is full, cannot insert");
    }

    if(position < 0 || position > maxSize){
        throw std::string("insert error: position must be > 0 and < maxSize");
    }

    
    for(int i = this->length; i > position; --i){
        buffer[i] = buffer[i-1]; // move every elem from positition to +1 to make room for insertion at position
            
    }
    buffer[position] = elem;
    this->length++;
    
}

template <typename T>
bool ArrayList<T>::isEmpty() const {
    return this->length == 0;
}

template <typename T>
bool ArrayList<T>::isFull() const {
    return this->length == maxSize;
}

template <typename T>
void ArrayList<T>::remove(int position) {
    // TODO
    if (position < 0 || position >= this->length){
        throw std::string("remove error: position out of bounds");
    }
    // loop to shuffle all the elements over the starting at position
    for(int i = position; i < this->length - 1; i++){
        buffer[i] = buffer[i+1];
    }
    //update length variable
    this->length--;
}

template <typename T>
void ArrayList<T>::replace(int position, const T& elem) {
    // TODO
    if(position < 0 || position > this->length){
        throw std::string("replace error: position out of bounds");
    }
    buffer[position] = elem;
}

template <typename T>
std::ostream& operator<<(std::ostream& outStream, const ArrayList<T>& myObj) {
    if (myObj.isEmpty()) {
        outStream << "List is empty, no elements to display.\n";
    }
    else {
        // Output a space after all but the last element
        for (int i = 0; i < myObj.length - 1; i++) {
            outStream << myObj.buffer[i] << ' ';
        }
        outStream << myObj.buffer[myObj.length - 1];
    }

    return outStream;
}
