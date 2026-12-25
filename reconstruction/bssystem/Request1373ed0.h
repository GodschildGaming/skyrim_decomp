// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged FreeFunction_1487f30 and RefreshSessionRequest1413ff0 in unmapped/support (CC0-1.0); the base class is that of the merged WebRequest_1353b50.h. Offsets, callees and data are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the calls that fill in the request, from Function1487f30 and the constructor of RefreshSessionRequest1413ff0
// Request1373ed0, Request1487b90, Request13bb3e0, Request13bb4f0, Request1414f30, Reply1414f30: GUESS(low) STANDIN; five requests that send a JSON text, what they ask for is not named
// WebRequest, WebRequestBase, WebRequestResult, RequestCallback, Reply1362720, result: declared and labelled in WebRequest_1353b50.h
// BeginJsonObject, AddJsonText, EndJsonObject: GUESS(low); as in the merged RefreshSessionRequest1413ff0.h, where they take the same object as a RequestBody
// HideRequestValue: GUESS(low); as in the merged ServiceRequestBase_13d41d0.h, where it is a member of another view of the base class
// Callee1309ae0: GUESS(low); as in the merged Obj1382270.h, but with the text that it returns as its return type
// SetDefaultHeaders13d4000, Function13d4070, SetHeader13d4050, SetHeader13d41b0, SetHeader13d4890: GUESS(low); the merged units for these addresses have placeholder owners
// kPathPrefix01, kPathPrefix0A, kPathPrefix10, kPathPrefix13: GUESS(low); after kPathPrefixId in the merged RefreshSessionRequest1413ff0.h, which has one of the same values
// kPriority, kTextNumber: GUESS(low); the names are guesses, what the two numbers mean is not established
// g_path1afa908, g_path1b21428, g_path1b068f8, g_path1b06918, g_path1b115b0, g_contentType1af2398, g_name1b04038, g_name1b04048, g_name1b06fb0, g_name1b116f0, g_value1b116e8: GUESS(low); texts of the image, named by address
// a_request, a_value, a_body, a_name, a_field, a_number, a_text, a_callback: GUESS(low)
#pragma once

#include <cstdint>

#include "WebRequest_1353b50.h"

extern const char g_path1afa908[];         // external: 0x1afa908, a path
extern const char g_path1b21428[];         // external: 0x1b21428, a path
extern const char g_path1b068f8[];         // external: 0x1b068f8, a path
extern const char g_path1b06918[];         // external: 0x1b06918, a path
extern const char g_path1b115b0[];         // external: 0x1b115b0, a path
extern const char g_contentType1af2398[];  // external: 0x1af2398, a content type
extern const char g_name1b04038[];         // external: 0x1b04038, the name of a value
extern const char g_name1b04048[];         // external: 0x1b04048, the name of a value
extern const char g_name1b06fb0[];         // external: 0x1b06fb0, the name of a value
extern const char g_name1b116f0[];         // external: 0x1b116f0, the name of a value
extern const char g_value1b116e8[];        // external: 0x1b116e8, a value

// guess: the base class looks up, by this number, the text that it puts in front of the path.
constexpr std::uint32_t kPathPrefix01 = 0x1;
constexpr std::uint32_t kPathPrefix0A = 0xA;
constexpr std::uint32_t kPathPrefix10 = 0x10;
constexpr std::uint32_t kPathPrefix13 = 0x13;

// The third argument of the base class, the same for all of them.
constexpr std::uint32_t kPriority = 1;

// The number whose text two of the requests send in a header.
constexpr std::uint32_t kTextNumber = 1;

// guess: each of these sets one or more headers of the request.
void SetDefaultHeaders13d4000(WebRequestBase* a_request);                // callee at 0x13d4000
void Function13d4070(WebRequestBase* a_request);                         // callee at 0x13d4070, does nothing in this build
void SetHeader13d4050(WebRequestBase* a_request, const char* a_value);   // callee at 0x13d4050
void SetHeader13d41b0(WebRequestBase* a_request, const char* a_value);   // callee at 0x13d41b0
void SetHeader13d4890(WebRequestBase* a_request, const char* a_value);   // callee at 0x13d4890

// guess: keeps the value of the field a_field out of logs.
void HideRequestValue(WebRequestBase* a_request, const char* a_field);  // callee at 0x13d4330

// Returns the text for a_number.
const char* Callee1309ae0(std::uint32_t a_number);  // callee at 0x1309ae0

// Starts a JSON object in the text.
void BeginJsonObject(WebRequestResult* a_body);  // callee at 0x1301070

// Adds one named text value to the JSON object.
void AddJsonText(WebRequestResult* a_body, const char* a_name, const char* a_value);  // callee at 0x128ab20

// Ends the JSON object.
void EndJsonObject(WebRequestResult* a_body);  // callee at 0x13010b0

struct Reply1414f30;  // what the last request asks for; its WebRequest has Prepare at 0x1415060

// Sends an empty JSON object, with a_text in a header.
class Request1373ed0 : public WebRequest<Reply1362720>
{
public:
    Request1373ed0(const char* a_text, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1373ed0
    ~Request1373ed0() override;  // 00
};

// Does what Request1373ed0 does, for another path.
class Request1487b90 : public WebRequest<Reply1362720>
{
public:
    Request1487b90(const char* a_text, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1487b90
    ~Request1487b90() override;  // 00
};

// Sends a_text as the only value of a JSON object.
class Request13bb3e0 : public WebRequest<Reply1362720>
{
public:
    Request13bb3e0(const char* a_text, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x13bb3e0
    ~Request13bb3e0() override;  // 00
};

// Sends a_text as the only value of a JSON object, and presumably keeps that value out of logs.
class Request13bb4f0 : public WebRequest<Reply1362720>
{
public:
    Request13bb4f0(const char* a_text, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x13bb4f0
    ~Request13bb4f0() override;  // 00
};

// Sends a_text and one fixed value in a JSON object.
class Request1414f30 : public WebRequest<Reply1414f30>
{
public:
    Request1414f30(const char* a_text, RequestCallback<Reply1414f30>&& a_callback);  // compared: 0x1414f30
    ~Request1414f30() override;  // 00
};
