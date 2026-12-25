// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfa210 Functiondfa210
// Adapted bodies: none.
#include "FreeFunction_dfa210.h"

// Returns the inline display name from a tagged name block or falls back to the owner's virtual name.
static inline const char* ResolveName_dfa210(const Entry_dfa210* a_entry)
{
    const auto* block = reinterpret_cast<const NameBlock_dfa210*>(a_entry->taggedName18 & ~std::uintptr_t{3u});
    return ((block->header00 & 0x7FFFFFFFFFFFFFFFULL) == 0ULL)
        ? a_entry->holder30->owner18->GetName()
        : block->text0C;
}

// Compares two entry pointers for identity or matching masked flags and resolved display names.
bool Functiondfa210(const Entry_dfa210* const* a_lhs, const Entry_dfa210* const* a_rhs)
{
    const Entry_dfa210* lhs = *a_lhs;
    const Entry_dfa210* rhs = *a_rhs;
    if (lhs == rhs) {
        return true;
    }

    const std::uint32_t rhsFlags = rhs->holder30->owner18->flags1C | rhs->flags10;
    const std::uint32_t lhsFlags = lhs->holder30->owner18->flags1C | lhs->flags10;
    return (((lhsFlags ^ rhsFlags) & 0x313u) == 0u) &&
           (CompareNames_dfa210(ResolveName_dfa210(*a_lhs), ResolveName_dfa210(rhs)) == 0);
}
