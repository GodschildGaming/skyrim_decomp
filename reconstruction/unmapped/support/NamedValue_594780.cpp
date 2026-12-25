// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x594780 NamedValue_594780::NamedValue_594780
// CI hash: 0x594780 ??0NamedValue_594780@@QEAA@AEBQEBUNamedRecord594780@@@Z
// Adapted bodies: none.
#include "NamedValue_594780.h"

// Takes over the id and the value of a record and copies its name.
NamedValue_594780::NamedValue_594780(const NamedRecord594780* const& a_record)
{
    id = a_record->id;
    name = a_record->name;
    value = a_record->value;
}
