// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xa87190 Functiona87190
// CI hash: 0xa87190 ?Functiona87190@@YA_NPEBUTablea87190@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a87190.h"

// Reports whether the table has an entry for the string.
bool Functiona87190(const Tablea87190* a_table, const std::string& a_name)
{
    return Finda87190(a_table, a_name.data(), a_name.data() + a_name.size()) != nullptr;
}
