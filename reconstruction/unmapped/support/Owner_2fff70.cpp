// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2fff70 Owner_2fff70::GetTotal
// CI hash: 0x2fff70 ?GetTotal@Owner_2fff70@@QEAAMXZ
// Adapted bodies: none.
#include "Owner_2fff70.h"

// The form's own amount plus the extra one; zero for every other type of form.
float Owner_2fff70::GetTotal()
{
    float total = 0.0f;
    if (form->formType == BaseForm_2fff70::kFormType) {
        total = form->amount;
        total += extra.Function16c4a0();
    }
    return total;
}
