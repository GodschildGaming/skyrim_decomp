// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c2f00 BSTArray<BSScript::Variable>::CopyTo
// CI hash: 0x14c2f00 ??$CopyTo@VBSScrapArrayAllocator@@@?$BSTArray@VVariable@BSScript@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV?$BSTArray@VVariable@BSScript@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray data, empty, size and push_back (include/RE/B/BSTArray.h:486 to :541); the copy constructor and operator= of Variable (src/RE/V/Variable.cpp:28 and :49) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "BSTArray_14c2f00.h"

// Writes over the elements the other array already has and appends the rest.
template <class T, class Allocator>
template <class OtherAllocator>
bool BSTArray<T, Allocator>::CopyTo(BSTArray<T, OtherAllocator>& a_to) const
{
    if (a_to.size() >= size()) {
        std::uint32_t index = 0;
        if (!empty()) {
            const T* const last = data() + size();
            for (const T* element = data(); element != last; ++element) {
                a_to.data()[index++] = *element;
            }
        }
        a_to.SetSize(size());
    } else {
        if (!a_to.Reserve(size())) {
            return false;
        }
        const std::uint32_t oldSize = a_to.size();
        std::uint32_t index = 0;
        if (!empty()) {
            const T* const last = data() + size();
            for (const T* element = data(); element != last; ++element) {
                if (index < oldSize) {
                    a_to.data()[index++] = *element;
                } else {
                    a_to.push_back(*element);
                }
            }
        }
    }
    return true;
}

template bool BSTArray<BSScript::Variable>::CopyTo(BSTArray<BSScript::Variable, BSScrapArrayAllocator>&) const;
