// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_120ff20, a_speed, a_deceleration, a_outTime, a_outDistance, kHalf: GUESS(low)
#pragma once

// Works out how long a speed takes to reach zero at a steady deceleration, and the distance covered meanwhile.
void Function_120ff20(float a_speed, float a_deceleration, float& a_outTime, float& a_outDistance);
