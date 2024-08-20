#include <iostream>
#include <string>
#include "Orchestra.h"
#include "Musician.h"

Orchestra::Orchestra(){
    orchestra = new Musician[0];
    size = 0;
    curSize = 0;
}

Orchestra::Orchestra(int size){
    curSize = 0;
    this->size = size;
    orchestra = new Musician[size];
}

int Orchestra::get_current_number_of_members() {return curSize;}

bool Orchestra::has_instrument(string instrumentToCheck){
    for (int i = 0; i < curSize; i++){
        if (orchestra[i].get_instrument() == instrumentToCheck){
            return true;
        }
    }

    return false;
}

Musician* Orchestra::get_members() {return orchestra;}

bool Orchestra::add_musician(Musician new_musician){
    if (curSize >= size){
        return false;
    }
    
    orchestra[curSize] = new_musician;
    curSize++;
    return true;
}

Orchestra::~Orchestra(){
    delete[] orchestra;
}