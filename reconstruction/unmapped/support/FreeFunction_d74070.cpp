// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd74070 Functiond74070
// Adapted bodies: none.
#include "FreeFunction_d74070.h"

// Parse the major field and consume a separator before an optional minor field.
void Functiond74070(Fields_d74070* fields, Cursor_d74070* input)
{
    if (!input->size)
        return;

    const auto dot = [input]() -> std::uint64_t {
        for (std::uint64_t i = 0; i < input->size; ++i) {
            if (input->data[i] == '.')
                return i;
        }
        return UINT64_MAX;
    }();

    fields->major = parse_d74070(input, fields->major, ':');
    if (static_cast<std::int64_t>(dot) >= 0) {
        fields->minor = 0;
        const auto skip = input->size < 1 ? input->size : 1;
        input->data += skip;
        input->size -= skip;
        fields->minor = parse_d74070(input, fields->minor, ':');
    }
}
