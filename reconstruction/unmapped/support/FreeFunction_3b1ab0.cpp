// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1ab0 Function3b1ab0
// Adapted bodies: none.
#include "FreeFunction_3b1ab0.h"

// Accept only kinds belonging to the selected groups of three.
bool Function3b1ab0(int kind)
{
    switch (kind) {
    case 20: case 21: case 22:
    case 29: case 30: case 31:
    case 35: case 36: case 37:
    case 41: case 42: case 43:
    case 47: case 48: case 49:
    case 53: case 54: case 55:
    case 59: case 60: case 61:
    case 65: case 66: case 67:
    case 71: case 72: case 73:
    case 77: case 78: case 79:
    case 83: case 84: case 85:
    case 89: case 90: case 91:
    case 100: case 101: case 102:
    case 106: case 107: case 108:
    case 112: case 113: case 114:
    case 118: case 119: case 120:
    case 124: case 125: case 126:
    case 130: case 131: case 132:
    case 136: case 137: case 138:
        return true;
    default:
        return false;
    }
}
