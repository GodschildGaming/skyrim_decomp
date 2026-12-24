// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86c50, Texta86c50, storagea86c50, assigna86c50, seta86c50, Fielda86c50, unknowna86c50, texta86c50, flagsa86c50, widtha86c50, Spacesa86c50: GUESS(low)
#pragma once

#include <string>

struct Texta86c50 {
    unsigned char storagea86c50[32];
    void assigna86c50(const char*, std::size_t);
    void seta86c50(const std::string& value) {
        const char* data = value.data();
        assigna86c50(data, value.size());
    }
};

struct Fielda86c50 {
    unsigned char unknowna86c50[64];
    Texta86c50 texta86c50;
    unsigned flagsa86c50;
    int widtha86c50;
};

std::string Spacesa86c50(std::size_t, char);

void Functiona86c50(Fielda86c50* field);
