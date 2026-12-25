// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe7a920 Functione7a920
// Adapted bodies: none.
#include "FreeFunction_e7a920.h"

// Stores the scalar fields into a_state and initializes tail18 via Functione7a950.
void Functione7a920(State_e7a920* a_state, float a_f0c, float a_f10, std::uint32_t a_f00,
                    std::uint32_t a_f04, std::uint32_t a_f08)
{
    a_state->field04 = a_f04;
    a_state->field08 = a_f08;
    a_state->field0c = a_f0c;
    a_state->field10 = a_f10;
    a_state->field00 = a_f00;
    Functione7a950(a_state->tail18, 0u);
}
