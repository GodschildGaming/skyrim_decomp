// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x62e960 Function62e960
// Adapted bodies: none.
#include "FreeFunction_62e960.h"

// Combine the current text with a decorated name and store the formatted result.
void Function62e960(Text_62e960* text)
{
    char decorated[260] = {};
    Append_62e960(decorated, sizeof(decorated), Prefix_62e960);
    Append_62e960(decorated, sizeof(decorated), Name_62e960);
    Append_62e960(decorated, sizeof(decorated), Suffix_62e960);

    char result[260];
    Render_62e960(result, sizeof(result), Format_62e960, text->value, decorated);
    Assign_62e960(text, result);
}
