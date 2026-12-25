// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_8_o2.cpp:143
// Adapted bodies: GetChunk and GetChunkCount follow the cited sibling.
// HttpUpload1447770, SendNextChunk, RequestBody1447770, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low) STANDIN
// GetData, GetSize, GetChunk, GetChunkCount, a_chunk, kChunkSize, unk00, unk48, unk70, unk78, body, request, lastError, chunk: GUESS(low) STANDIN
// Function1446a90, a_upload: GUESS(low) STANDIN; the function of FreeFunction_1446a90.h, declared here for the view of this unit instead of the HandleState1446a90 used there
// WinHttpWriteData, GetLastError, a_request, a_buffer, a_size, a_written: GUESS(low); the system's own functions
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall WinHttpWriteData(void* a_request, const void* a_buffer, unsigned long a_size, unsigned long* a_written);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

// The body of a request.
class RequestBody1447770
{
public:
    static constexpr std::uint64_t kChunkSize = 0x8000;

    virtual ~RequestBody1447770();              // 00
    virtual void                Slot01();       // 01
    virtual void                Slot02();       // 02
    virtual void                Slot03();       // 03
    virtual void                Slot04();       // 04
    virtual void                Slot05();       // 05
    virtual void                Slot06();       // 06
    virtual void                Slot07();       // 07
    virtual void                Slot08();       // 08
    virtual const std::uint8_t* GetData();      // 09
    virtual std::uint64_t       GetSize();      // 0A

    const std::uint8_t* GetChunk(std::uint64_t a_chunk) { return GetData() + a_chunk * kChunkSize; }
    std::uint64_t       GetChunkCount() { return GetSize() / kChunkSize + (GetSize() % kChunkSize > 0 ? 1 : 0); }
};

// Sends the body of a request to a web server piece by piece.
class HttpUpload1447770
{
public:
    bool SendNextChunk();

    std::uint8_t        unk00[0x40];     // 0000
    RequestBody1447770* body;            // 0040
    std::uint8_t        unk48[0x20];     // 0048
    void*               request;         // 0068
    std::uint32_t       unk70;           // 0070
    std::uint32_t       lastError;       // 0074
    std::uint8_t        unk78[0x2F88];   // 0078
    std::int32_t        chunk;           // 3000
};

// Ends the request after an error.
void Function1446a90(HttpUpload1447770* a_upload);  // callee at 0x1446a90
