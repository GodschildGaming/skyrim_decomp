// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCounte6c260, Handlere6c260, Renderere6c260, Pointere6c260, Ownere6c260: GUESS(low) STANDIN
// unk08, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, a_handler, Unk_0B, a_object, unk00, a_renderer, a_event, unk18, unk20, Release, Clear: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class RefCounte6c260
{
public:
    RefCounte6c260() :
        unk08(1)
    {
    }
    virtual ~RefCounte6c260();  // 00

    // volatile: the count of owners; the listing keeps its first write apart from the rest of the constructor
    volatile int unk08;  // 08
};

class Handlere6c260;

class Renderere6c260
{
public:
    virtual ~Renderere6c260();                      // 00
    virtual void Unk_01();                          // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual void Unk_04();                          // 04
    virtual void Unk_05();                          // 05
    virtual void Unk_06();                          // 06
    virtual void Unk_07();                          // 07
    virtual void Unk_08();                          // 08
    virtual void Unk_09();                          // 09
    virtual void Unk_0A(Handlere6c260* a_handler);  // 0A
    virtual void Unk_0B(Handlere6c260* a_handler);  // 0B

    void Release()
    {
        // threads share the count, so it is lowered atomically
        if (_InterlockedExchangeAdd(&unk08, -1) == 1) {
            delete this;
        }
    }

    long unk08;  // 08
};

// A pointer that shares its object.
class Pointere6c260
{
public:
    explicit Pointere6c260(Renderere6c260* a_object)
    {
        if (a_object) {
            // threads share the count, so it is raised atomically
            _InterlockedExchangeAdd(&a_object->unk08, 1);
        }
        unk00 = a_object;
    }
    ~Pointere6c260() { Release(); }

    void Release()
    {
        if (unk00) {
            unk00->Release();
        }
    }
    void Clear()
    {
        Release();
        unk00 = nullptr;
    }

    Renderere6c260* unk00;  // 00
};

class Handlere6c260
{
public:
    virtual ~Handlere6c260() {}                          // 00
    virtual void Unk_01(void* a_renderer, int a_event);  // 01
};

class Ownere6c260 : public RefCounte6c260, public Handlere6c260
{
public:
    explicit Ownere6c260(Renderere6c260* a_renderer);
    ~Ownere6c260();
    void Unk_01(void* a_renderer, int a_event) override;

    Pointere6c260 unk18;  // 18
    std::uint32_t unk20;  // 20
};
