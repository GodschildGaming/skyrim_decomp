// Source exposure: mixed (the pinned image listing; the included MessageHandler_fdca20.h takes sibling game-code names and body and community headers).
// Code origin: original reconstruction from the pinned image listing; the append step is the template in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x125d530 Owner125d530::AddId
// CI hash: 0x125d530 ?AddId@Owner125d530@@QEAAXI@Z
// 0x125d5d0 Owner125d530::RemoveId
// CI hash: 0x125d5d0 ?RemoveId@Owner125d530@@QEAAXI@Z
// 0x125de30 Owner125de30::RemoveId
// CI hash: 0x125de30 ?RemoveId@Owner125de30@@QEAAXI@Z
// 0x1276350 Owner1276350::AddId
// CI hash: 0x1276350 ?AddId@Owner1276350@@QEAAXI@Z
// 0x12763f0 Owner1276350::RemoveId
// CI hash: 0x12763f0 ?RemoveId@Owner1276350@@QEAAXI@Z
// 0x12983c0 Owner12983c0::RemoveId
// CI hash: 0x12983c0 ?RemoveId@Owner12983c0@@QEAAXAEBI@Z
// Adapted bodies: none.
#include "IdArray125d5d0.h"

// Keeps a_id, once.
void Owner125d530::AddId(std::uint32_t a_id)
{
    IdArray125d5d0& array = ids;
    for (std::uint32_t* it = array.begin(); it != (array.iSize == 0 ? nullptr : array.Data() + array.iSize); ++it) {
        if (*it == a_id) {
            return;
        }
    }
    array.Add(a_id);
}

// Forgets a_id.
void Owner125d530::RemoveId(std::uint32_t a_id)
{
    for (std::uint32_t* it = ids.begin(); it != ids.end(); ++it) {
        if (*it == a_id) {
            ids.RemoveAt(static_cast<std::uint32_t>(it - ids.Data()));
            return;
        }
    }
}

// Forgets a_id; zero stands for no id.
void Owner125de30::RemoveId(std::uint32_t a_id)
{
    if (a_id == 0) {
        return;
    }
    for (std::uint32_t* it = ids.begin(); it != ids.end(); ++it) {
        if (*it == a_id) {
            ids.RemoveAt(static_cast<std::uint32_t>(it - ids.Data()));
            return;
        }
    }
}

// Keeps a_id, once.
void Owner1276350::AddId(std::uint32_t a_id)
{
    IdArray125d5d0& array = ids;
    for (std::uint32_t* it = array.begin(); it != (array.iSize == 0 ? nullptr : array.Data() + array.iSize); ++it) {
        if (*it == a_id) {
            return;
        }
    }
    array.Add(a_id);
}

// Forgets a_id.
void Owner1276350::RemoveId(std::uint32_t a_id)
{
    for (std::uint32_t* it = ids.begin(); it != ids.end(); ++it) {
        if (*it == a_id) {
            ids.RemoveAt(static_cast<std::uint32_t>(it - ids.Data()));
            return;
        }
    }
}

// Forgets a_id.
void Owner12983c0::RemoveId(const std::uint32_t& a_id)
{
    for (std::uint32_t* it = ids.begin(); it != ids.end(); ++it) {
        if (a_id == *it) {
            ids.RemoveAt(static_cast<std::uint32_t>(it - ids.Data()));
            return;
        }
    }
}
