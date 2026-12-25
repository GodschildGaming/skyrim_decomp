// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf8b30 Functiondf8b30
// Adapted bodies: none.
#include "FreeFunction_df8b30.h"

// Send the selected value to the alternate receiver or update both standard values.
void Functiondf8b30(State_df8b30* state)
{
    const int index = state->index_df8b30;
    if (index == 1) {
        state->alternate_df8b30->methods_df8b30->set_df8b30(state->alternate_df8b30, state->Convert_df8b30(state->inputs_df8b30[1]));
    } else {
        auto* receiver = state->receiver_df8b30;
        receiver->SetFirst_df8b30(state->Convert_df8b30(state->inputs_df8b30[index]));
        receiver = state->receiver_df8b30;
        receiver->SetSecond_df8b30(state->Convert_df8b30(state->inputs_df8b30[2]));
    }
}
