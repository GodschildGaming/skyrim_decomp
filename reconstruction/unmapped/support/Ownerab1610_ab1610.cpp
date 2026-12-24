// Source exposure: mixed (the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h, which draws on the same listing and CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1610 Ownerab1610::Functionab1610
// CI hash: 0xab1610 ?Functionab1610@Ownerab1610@@SAXHHPEAVhkStringBuf@@@Z
// Adapted bodies: none.
#include "../../bshavok/hkFloatParseUtil_cc1ba0.h"
#include "Ownerab1610_ab1610.h"

// Sets the text buffer to the name of the entry; when the second argument is not zero, prints the name and that number into it with the indexed format.
void Ownerab1610::Functionab1610(std::int32_t a_entry, std::int32_t a_index, hkStringBuf* a_out)
{
    if (a_index == 0)
    {
        return a_out->Set(g_nameEntries20bdd50[a_entry].name);
    }
    return a_out->Printf(g_indexedFormat19bf424, g_nameEntries20bdd50[a_entry].name, a_index);
}
