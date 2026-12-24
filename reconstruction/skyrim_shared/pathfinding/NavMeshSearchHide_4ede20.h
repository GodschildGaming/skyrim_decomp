// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshSearch, NavMeshSearchHide: EXE_RTTI
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, unk08, unk1B0, unk1B8, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk200: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

// The base; only what this constructor needs is declared.
class BSNavmeshSearch
{
public:
    BSNavmeshSearch();  // callee at 0x11ff670
    virtual ~BSNavmeshSearch();

    std::uint8_t unk08[0x1A8];  // 08
};

class NavMeshSearchHide : public BSNavmeshSearch
{
public:
    NavMeshSearchHide(void* a_arg1, void* a_arg2, void* a_arg3);
    ~NavMeshSearchHide() override;

    void*           unk1B0;  // 1B0
    std::uint8_t    unk1B8[0x10];  // 1B8
    void*           unk1C8;  // 1C8
    ObjectRefHandle unk1D0;  // 1D0
    void*           unk1D8;  // 1D8
    void*           unk1E0;  // 1E0
    void*           unk1E8;  // 1E8
    ObjectRefHandle unk1F0;  // 1F0
    void*           unk1F8;  // 1F8
    ObjectRefHandle unk200;  // 200
};
