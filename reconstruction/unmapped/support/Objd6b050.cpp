// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6b050 Objd6b050::Objd6b050
// CI hash: 0xd6b050 ??0Objd6b050@@QEAA@PEAUPartd6b050@@@Z
// 0xd6b1c0 Objd6b050::~Objd6b050
// CI hash: 0xd6b1c0 ??1Objd6b050@@QEAA@XZ
// Adapted bodies: none.
#include "Objd6b050.h"

// Keeps the object and counts itself in there.
Objd6b050::Objd6b050(Partd6b050* a_part) :
    unk00(a_part)
{
    ++unk00->unk90;
}

// Takes itself off the count.
Objd6b050::~Objd6b050()
{
    --unk00->unk90;
}
