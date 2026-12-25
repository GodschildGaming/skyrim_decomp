// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128f080, Function128f080, a_ch, a_character: GUESS(low) STANDIN; original owner is unknown
// toupper: OBSERVED; an import of the image
#pragma once

extern "C" __declspec(dllimport) int __cdecl toupper(int a_ch);

class Obj128f080
{
public:
    static int Function128f080(char a_character);
};
