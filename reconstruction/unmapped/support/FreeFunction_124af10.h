// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124af10, Item124af10, data, Array124af10, mode, local, external, count: GUESS(low)
#pragma once

struct Item124af10
{
    unsigned char data[12];
};

struct Array124af10
{
    int mode;
    union
    {
        Item124af10 local[10];
        Item124af10* external;
    };
    unsigned count;
};

Item124af10** Function124af10(Array124af10* array, Item124af10** result);
