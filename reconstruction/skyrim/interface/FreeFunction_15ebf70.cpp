// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15ebf70 Function15ebf70
// 0x15ebfa0 Function15ebfa0
// Adapted bodies: none
#include "FreeFunction_15ebf70.h"

// Moves the rectangle ten units along the x axis.
void Function15ebf70(Owner15ebfc0* a_element)
{
    a_element->left += 10.0f;
    a_element->right += 10.0f;
}

// Moves the rectangle by a_distance along the y axis.
void Function15ebfa0(Owner15ebfc0* a_element, float a_distance)
{
    a_element->top += a_distance;
    a_element->bottom += a_distance;
}
