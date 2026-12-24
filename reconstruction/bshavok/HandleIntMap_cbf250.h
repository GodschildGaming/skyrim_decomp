// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0xc6be50 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// HandleIntMap_cbf250, GetKey, a_index: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include "HandleIntMap_c6be50.h"

class HandleIntMap_cbf250 : public HandleIntMapStorage_c6be50
{
public:
    ObjectHandle_c6be50 GetKey(int a_index) const;
};
