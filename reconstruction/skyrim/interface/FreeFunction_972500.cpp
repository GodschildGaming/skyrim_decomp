// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x972500 ForEachExtraPart<PartLoader972500>
// CI hash: 0x972500 ??$ForEachExtraPart@VPartLoader972500@@@@YAXPEAUHeadPart972500@@AEBVPartLoader972500@@@Z
// Adapted bodies: none
#include "FreeFunction_972500.h"

// Calls the visitor for every extra part. The check of the count comes first; the loop has its own for the end.
template <class Visitor>
void ForEachExtraPart(HeadPart972500* a_part, const Visitor& a_visitor)
{
    if (a_part->extraPartCount != 0) {
        const HeadPartRef972500* const end = a_part->extraParts + a_part->extraPartCount;
        for (const HeadPartRef972500* it = a_part->extraParts; it != end; ++it) {
            a_visitor(it->get());
        }
    }
}

// Loads one part, then does the same for each part below it.
inline void PartLoader972500::operator()(HeadPart972500* a_part) const
{
    LoadPart96a860(a_part);
    ForEachExtraPart(a_part, PartLoader972500(owner));
}

// Presumably loads the extra parts of a head part, with all parts below them.
template void ForEachExtraPart<PartLoader972500>(HeadPart972500*, const PartLoader972500&);
