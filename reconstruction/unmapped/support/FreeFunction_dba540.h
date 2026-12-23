// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondba540, Contextdba540, Valuedba540, Datedba540, tag, number, setNumber, result, date, Receiverdba540, Prefixdba540, prefix, unknown, year, relativeYear, getDate, checkdba540, faildba540, messagedba540, releasedba540: GUESS(low)
#pragma once

struct Valuedba540 {
    unsigned char tag;
    double number;
    void setNumber(double value);
};

struct Prefixdba540 { char prefix[32]; };
struct Receiverdba540 { char unknown[108]; };
struct Datedba540 : Prefixdba540, Receiverdba540 {
    int year;
    int relativeYear() const { return year - 1900; }
};

struct Contextdba540 {
    void* unknown;
    Valuedba540* result;
    Receiverdba540* date;

    Receiverdba540* getDate() const { return date; }
};

extern "C" bool checkdba540(Contextdba540*, unsigned);
extern "C" void faildba540(Contextdba540*, const char*, unsigned, unsigned);
extern "C" const char messagedba540[];
extern "C" void releasedba540(Valuedba540*);

inline void Valuedba540::setNumber(double value)
{
    if (tag >= 5)
        releasedba540(this);
    number = value;
    tag = 3;
}

void Functiondba540(Contextdba540* context);
