// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the short array and smart pointer accessors, which follow CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be3c0 Pathing::Function11be3c0
// Adapted bodies: BSTSmartPointer::operator bool and operator-> as in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); BSTSmartPointer::operator= follows NiPointer::operator= in the solved unit bscore/BSPointerHandleManagerInterface.h; BSTSmallArray::size, operator[], front and back as in BSTArray in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
#include "Pathing_11be3c0.h"

namespace
{
    // guess: an allocation context, named after its value; what it stands for is not known
    constexpr std::uint32_t kMemContext4E = 0x4E;

    // guess: marks a request made from a solution
    constexpr std::uint32_t kRequestFlag100 = 1 << 8;
}

// Makes a request that runs from the first to the last virtual node of a solution; false when there are fewer than two.
bool Pathing::Function11be3c0(const BSTSmartPointer<BSPathingSolution>& a_solution,
    BSTSmartPointer<BSPathingRequest>& a_requestOut)
{
    AutoMemContext context(kMemContext4E);
    bool made = false;
    if (a_solution && a_solution->virtualPathingNodes.size() > 1) {
        a_requestOut = new BSPathingRequest();
        a_requestOut->start.location = a_solution->virtualPathingNodes.front().location;
        a_requestOut->goal.SetLocation(a_solution->virtualPathingNodes.back().location);
        a_requestOut->data |= kRequestFlag100;
        made = true;
    }
    return made;
}
