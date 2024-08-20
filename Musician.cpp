#include "Musician.h"
#include <string>

using namespace std;

Musician::Musician() : instrument("null"), yearOfExp(0) {}

Musician::Musician(string instrument, int experience){
    this->instrument = instrument;
    yearOfExp = experience;
}

string Musician::get_instrument() {return instrument;}

int Musician::get_experience()  {return yearOfExp;}
