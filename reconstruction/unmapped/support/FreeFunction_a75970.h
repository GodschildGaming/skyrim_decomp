// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FileBuf_a75970, BaseXsputn_17c86b8, GetAvail_17c8768, GetWritePtr_17c85e0, AdvanceWrite_17c8760, WriteFile_17c90a0, Functiona75970, unk00, cvt68, unk70, file80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FileBuf_a75970
{
    std::uint8_t unk00[0x68];
    void*        cvt68;
    std::uint8_t unk70[0x10];
    void*        file80;
};
static_assert(offsetof(FileBuf_a75970, cvt68) == 0x68, "FileBuf_a75970::cvt68");
static_assert(offsetof(FileBuf_a75970, file80) == 0x80, "FileBuf_a75970::file80");

__declspec(dllimport) std::int64_t BaseXsputn_17c86b8(FileBuf_a75970* a_self, const char* a_ptr, std::int64_t a_count);
__declspec(dllimport) std::int64_t GetAvail_17c8768(FileBuf_a75970* a_self);
__declspec(dllimport) char*        GetWritePtr_17c85e0(FileBuf_a75970* a_self);
__declspec(dllimport) void         AdvanceWrite_17c8760(FileBuf_a75970* a_self, std::int32_t a_delta);
__declspec(dllimport) std::size_t  WriteFile_17c90a0(const void* a_buf, std::size_t a_size, std::size_t a_count, void* a_file);

std::int64_t Functiona75970(FileBuf_a75970* a_self, const char* a_ptr, std::int64_t a_count);  // compared: 0xa75970
