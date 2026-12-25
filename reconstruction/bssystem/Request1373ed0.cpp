// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged FreeFunction_1487f30 and RefreshSessionRequest1413ff0 in unmapped/support (CC0-1.0); the base class is that of the merged WebRequest_1353b50.h. Offsets, callees and data are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1373ed0 Request1373ed0::Request1373ed0
// CI hash: 0x1373ed0 ??0Request1373ed0@@QEAA@PEBD$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x1487b90 Request1487b90::Request1487b90
// CI hash: 0x1487b90 ??0Request1487b90@@QEAA@PEBD$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x13bb3e0 Request13bb3e0::Request13bb3e0
// CI hash: 0x13bb3e0 ??0Request13bb3e0@@QEAA@PEBD$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x13bb4f0 Request13bb4f0::Request13bb4f0
// CI hash: 0x13bb4f0 ??0Request13bb4f0@@QEAA@PEBD$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// 0x1414f30 Request1414f30::Request1414f30
// CI hash: 0x1414f30 ??0Request1414f30@@QEAA@PEBD$$QEAU?$RequestCallback@UReply1414f30@@@@@Z
// Adapted bodies: the calls that fill in the request, from Function1487f30 and the constructor of RefreshSessionRequest1413ff0
#include "Request1373ed0.h"

// The base class takes the path as a pointer to data that may change, so each constructor casts the const away.

// Sets the headers, with a_text and the text for kTextNumber among them, and writes an empty JSON object.
Request1373ed0::Request1373ed0(const char* a_text, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kPathPrefix0A, const_cast<char*>(g_path1afa908), kPriority, static_cast<RequestCallback<Reply1362720>&&>(a_callback), false, true)
{
    SetDefaultHeaders13d4000(this);
    Function13d4070(this);
    SetHeader13d4890(this, a_text);
    SetHeader13d4050(this, g_contentType1af2398);
    SetHeader13d41b0(this, Callee1309ae0(kTextNumber));
    BeginJsonObject(&result);
    EndJsonObject(&result);
}

// Sets the same headers and writes an empty JSON object, for another path.
Request1487b90::Request1487b90(const char* a_text, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kPathPrefix13, const_cast<char*>(g_path1b21428), kPriority, static_cast<RequestCallback<Reply1362720>&&>(a_callback), false, true)
{
    SetDefaultHeaders13d4000(this);
    Function13d4070(this);
    SetHeader13d4890(this, a_text);
    SetHeader13d4050(this, g_contentType1af2398);
    SetHeader13d41b0(this, Callee1309ae0(kTextNumber));
    BeginJsonObject(&result);
    EndJsonObject(&result);
}

// Sets the headers and writes a JSON object with a_text.
Request13bb3e0::Request13bb3e0(const char* a_text, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kPathPrefix01, const_cast<char*>(g_path1b068f8), kPriority, static_cast<RequestCallback<Reply1362720>&&>(a_callback), false, false)
{
    SetDefaultHeaders13d4000(this);
    SetHeader13d4050(this, g_contentType1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1b04038, a_text);
    EndJsonObject(&result);
}

// Names the value that is presumably kept out of logs, sets the headers and writes a JSON object with a_text.
Request13bb4f0::Request13bb4f0(const char* a_text, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kPathPrefix01, const_cast<char*>(g_path1b06918), kPriority, static_cast<RequestCallback<Reply1362720>&&>(a_callback), false, true)
{
    HideRequestValue(this, g_name1b04048);
    SetDefaultHeaders13d4000(this);
    SetHeader13d4050(this, g_contentType1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1b04048, a_text);
    EndJsonObject(&result);
}

// Sets the headers and writes a JSON object with a_text and one fixed value.
Request1414f30::Request1414f30(const char* a_text, RequestCallback<Reply1414f30>&& a_callback) :
    WebRequest<Reply1414f30>(kPathPrefix10, const_cast<char*>(g_path1b115b0), kPriority, static_cast<RequestCallback<Reply1414f30>&&>(a_callback), false, false)
{
    SetDefaultHeaders13d4000(this);
    Function13d4070(this);
    SetHeader13d4050(this, g_contentType1af2398);
    BeginJsonObject(&result);
    AddJsonText(&result, g_name1b06fb0, a_text);
    AddJsonText(&result, g_name1b116f0, g_value1b116e8);
    EndJsonObject(&result);
}
