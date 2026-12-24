// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe9eb10 Ownere9eb10::Functione9eb10
// Adapted bodies: none.
// CI hash: 0xe9eb10 ?Functione9eb10@Ownere9eb10@@QEAAXI@Z
#include "Ownere9eb10_e9eb10.h"

// Walks the list from the link at offset 08 of the list head until it reaches the head again. For each node whose
// value (without its top two bits) equals a_value: calls the callee with the node, takes the node out of the list
// and puts it in again directly after the head.
void Ownere9eb10::Functione9eb10(std::uint32_t a_value)
{
    LinkNodee9eb10* link = head48.link08;
    while (link != &head48) {
        LinkNodee9eb10* const next = link->link08;
        RingNodee9eb10* const node = static_cast<RingNodee9eb10*>(link);
        if ((node->flags40 & ~kIgnoredBitse9eb10) == a_value) {
            Calleeea2440(node);
            node->Unlink();
            head48.InsertAfter(node);
        }
        link = next;
    }
}
