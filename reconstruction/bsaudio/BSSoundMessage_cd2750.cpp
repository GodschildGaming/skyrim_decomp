// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers, the public New Vegas and Fallout 3 sibling decompilations through the included header; the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142bf0000_c_f4.cpp:6
// 0xcd2750 BSSoundMessage::~BSSoundMessage
// CI hash: 0xcd2750 ??1BSSoundMessage@@QEAA@XZ
// 0xcd5300 BSSoundMessage::scalar deleting destructor
// CI hash: 0xcd5300 ??_GBSSoundMessage@@QEAAPEAXI@Z
// 0xcd4c50 SoundMessageListcd4c50::~SoundMessageListcd4c50
// CI hash: 0xcd4c50 ??1SoundMessageListcd4c50@@QEAA@XZ
// 0xcd4ea0 SoundMessageListcd4c50::Clear
// CI hash: 0xcd4ea0 ?Clear@SoundMessageListcd4c50@@QEAAXXZ
// Adapted bodies: the message's destructor follows the destructor of the cited pointer class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSSoundMessage_cd2750.h"

// The held object is given back later, so the audio thread does not delete it here.
BSSoundMessage::~BSSoundMessage()
{
    if (object) {
        QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(object));
        object = nullptr;
    }
}

// Deletes the messages that are still waiting.
SoundMessageListcd4c50::~SoundMessageListcd4c50()
{
    Clear();
}

// Deletes every waiting message.
void SoundMessageListcd4c50::Clear()
{
    while (head) {
        BSSoundMessage* message = head;
        head = message->nextMessage;
        delete message;
    }
    tail = nullptr;
}
