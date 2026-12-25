// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSocketServer: CRASHLOGGER_PDB(59818@2026.10.24)
// ListeningSocket, SocketServer15b9bd0, Kind, BindToPort, StartListening, unk00, socketHandle, a_port: GUESS(low) STANDIN; the second class has the same body and is not identified
// AddressInfo, SocketAddress, socket, bind, listen, GetAddrInfoW, FreeAddrInfoW, _itow_s: Windows API and C runtime names, declared here with their documented shape
// kInterNetworkV6, kStream, kTcp, kPassive: GUESS(low); local names for documented Windows socket constants
#pragma once

#include <cstddef>
#include <cstdint>

struct SocketAddress;

struct AddressInfo
{
    int flags;                  // 00
    int family;                 // 04
    int socketType;             // 08
    int protocol;               // 0C
    std::size_t addressLength;  // 10
    wchar_t* canonicalName;     // 18
    SocketAddress* address;     // 20
    AddressInfo* next;          // 28
};
static_assert(sizeof(AddressInfo) == 0x30, "layout");

extern "C" {
__declspec(dllimport) int __cdecl _itow_s(int a_value, wchar_t* a_buffer, std::size_t a_count, int a_radix);
__declspec(dllimport) std::uint64_t __stdcall socket(int a_family, int a_type, int a_protocol);
__declspec(dllimport) int __stdcall bind(std::uint64_t a_socket, const SocketAddress* a_address, int a_length);
__declspec(dllimport) int __stdcall listen(std::uint64_t a_socket, int a_backlog);
__declspec(dllimport) int __stdcall GetAddrInfoW(const wchar_t* a_node, const wchar_t* a_service, const AddressInfo* a_hints, AddressInfo** a_result);
__declspec(dllimport) void __stdcall FreeAddrInfoW(AddressInfo* a_info);
}

enum : int
{
    kPassive = 1,
    kStream = 1,
    kTcp = 6,
    kInterNetworkV6 = 23
};

// A server that waits for one connection. Kind tells apart the two classes that have the same body.
template <class Kind>
class ListeningSocket
{
public:
    void StartListening(int a_port);

    // Binds the socket to every local address for the port.
    // NOTE: original quirk: a failed address lookup is not noticed, so the unset result is read through anyway.
    void BindToPort(int a_port)
    {
        AddressInfo hints = {};
        hints.family = kInterNetworkV6;
        hints.socketType = kStream;
        hints.protocol = kTcp;
        hints.flags = kPassive;

        wchar_t service[10];
        _itow_s(a_port, service, 10, 10);

        AddressInfo* info;
        GetAddrInfoW(nullptr, service, &hints, &info);
        bind(socketHandle, info->address, static_cast<int>(info->addressLength));
        FreeAddrInfoW(info);
    }

    std::uint64_t unk00[2];      // 00
    std::uint64_t socketHandle;  // 10
};
static_assert(offsetof(ListeningSocket<void>, socketHandle) == 0x10, "layout");

// Opens a TCP socket, binds it to the port and starts listening for one connection.
template <class Kind>
void ListeningSocket<Kind>::StartListening(int a_port)
{
    socketHandle = socket(kInterNetworkV6, kStream, kTcp);
    BindToPort(a_port);
    listen(socketHandle, 1);
}

class BSSocketServer;
class SocketServer15b9bd0;
