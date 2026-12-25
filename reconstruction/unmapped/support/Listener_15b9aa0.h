// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Listener_15b9aa0::Bind, Listener_15b9aa0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk08, socket, a_port, hints, service, result, AddrInfo_15b9aa0, Sockaddr_15b9aa0, flags, family, socketType, protocol, addressLength, canonicalName, address, next: GUESS(low); binds the socket to the passive address for a port
#pragma once

#include <cstddef>
#include <cstdint>

struct Sockaddr_15b9aa0;

// The address list the lookup returns.
struct AddrInfo_15b9aa0
{
    int                flags;          // 00
    int                family;         // 04
    int                socketType;     // 08
    int                protocol;       // 0C
    std::size_t        addressLength;  // 10
    wchar_t*           canonicalName;  // 18
    Sockaddr_15b9aa0*  address;        // 20
    AddrInfo_15b9aa0*  next;           // 28
};

extern "C" __declspec(dllimport) int __cdecl _itow_s(int a_value, wchar_t* a_buffer, std::size_t a_size, int a_radix);
extern "C" __declspec(dllimport) int __stdcall GetAddrInfoW(const wchar_t* a_node, const wchar_t* a_service, const AddrInfo_15b9aa0* a_hints, AddrInfo_15b9aa0** a_result);
extern "C" __declspec(dllimport) void __stdcall FreeAddrInfoW(AddrInfo_15b9aa0* a_info);
extern "C" __declspec(dllimport) int __stdcall bind(std::uintptr_t a_socket, const Sockaddr_15b9aa0* a_name, int a_length);

// Partial view of Listener_15b9aa0: the socket it binds.
struct Listener_15b9aa0
{
    void Bind(int a_port);

    std::uint64_t  unk00;   // 00
    std::uint64_t  unk08;   // 08
    std::uintptr_t socket;  // 10
};
