// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the script value and argument-list stand-ins follow Journal_SystemTab_9a74a0.h of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT), which follows the merged unit unmapped/support/DialogueMenu_92af00.h; the constructor from a truth value and FxResponseArgs::Add follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxValue and FxResponseArgs, from Journal_SystemTab_9a74a0.h of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT) and shaped like the stand-ins in unmapped/support/DialogueMenu_92af00.h; GFxValue::GFxValue, after GFxValue::GFxValue (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:485, MIT); FxResponseArgs::Add, after FxResponseArgs::Add (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h:29, MIT)
// BarterMenu: EXE_RTTI STANDIN; the compared function is registered as a script callback by the menu's virtual function 0x901060
// IMenu, FxDelegateHandler, FxResponseArgsBase, FxResponseArgs: EXE_RTTI STANDIN; only the members the compared code uses are declared
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::operator=, _objectInterface, _type, _value, kBoolean, ValueUnion, boolean, obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FxResponseArgs::FxResponseArgs, FxResponseArgs::Add, _values, _index, a_rhs, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs, FxDelegateArgs::Respond, FxDelegateArgs::GetHandler, _responseID, _handler, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the callee at 0x117a8a0 does what the community body of Respond does
// ItemList, ItemList::GetSelectedItem, Item, StandardItemData, data, objDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the callee at 0x905290 does what the community body of GetSelectedItem does
// ItemCard, InventoryEntryData, IMenu::uiMovie, GFxMovieView, BarterMenu::itemList, BarterMenu::itemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ItemList::Function905370: GUESS(low); the merged unit unmapped/wrappers/FreeFunction_905370.h declares it as a free function on untyped pointers; here it is a member because it forwards its argument to GetSelectedItem
// BarterMenu::Function9013c0, ItemCard::Function9472c0, kManagedBitIndex, TestValueBit, a_word, a_bit, a_owner, a_object, a_entry, a_callArgs, unk00, unk08, unk0C, unk18, responseArgs, menu, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;
class InventoryEntryData;

// Reads one bit of a flag word.
inline bool TestValueBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1u) != 0;
}

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_owner, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_owner, void* a_object);  // callee at 0xcf6890
    };

    union ValueUnion
    {
        bool  boolean;
        void* obj;
    };

    static constexpr std::uint32_t kBoolean = 2;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    GFxValue();  // callee at 0x575550

    // Wraps a truth value.
    GFxValue(bool a_rhs) :
        _objectInterface(nullptr),
        _type(kBoolean)
    {
        _value.boolean = a_rhs;
    }

    // Gives back the reference of a managed value.
    ~GFxValue()
    {
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface->ObjectRelease(this, _value.obj);
        }
    }

    GFxValue& operator=(const GFxValue& a_rhs);  // callee at 0x5759c0; defined in AlchemyMenu_91edd0.h for the callbacks that contain its body

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(offsetof(GFxValue, _type) == 0x08, "GFxValue::_type offset");
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxResponseArgsBase
{
public:
    // Lets the argument list be destroyed through its base.
    virtual ~FxResponseArgsBase() {}
};

// The argument list handed to the movie: value 0 is reserved for the response data, the added values follow.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the reserved value.
    FxResponseArgs() :
        _index(1)
    {
    }

    // Appends a value while there is room.
    void Add(const GFxValue& a_val)
    {
        if (_index <= SIZE) {
            _values[_index++] = a_val;
        }
    }

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");

// The object that registered a script callback.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// What a script callback receives; only the members up to the handler are declared.
class FxDelegateArgs
{
public:
    void Respond(FxResponseArgsBase& a_params) const;  // callee at 0x117a8a0

    // The object that registered the callback.
    FxDelegateHandler* GetHandler() const { return _handler; }

    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
};
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "FxDelegateArgs::_handler offset");

struct StandardItemData
{
    void*               unk00;    // 00
    InventoryEntryData* objDesc;  // 08
};
static_assert(offsetof(StandardItemData, objDesc) == 0x08, "StandardItemData::objDesc offset");

// The list of items a menu shows.
struct ItemList
{
    struct Item
    {
        StandardItemData data;  // 00
    };

    Item*               GetSelectedItem();   // callee at 0x905290
    InventoryEntryData* Function905370();    // callee at 0x905370, the inventory entry of the selected item or null
};

// The panel that describes one item.
struct ItemCard
{
    // Callee at 0x9472c0; a guess: fills the card from an inventory entry. What the flag means is unknown.
    void Function9472c0(InventoryEntryData* a_entry, bool);

    GFxValue obj;  // 00
};

class IMenu : public FxDelegateHandler
{
public:
    GFxMovieView* uiMovie;      // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class BarterMenu : public IMenu
{
public:
    static void Function9013c0(const FxDelegateArgs& a_callArgs);  // compared: 0x9013c0

    ItemList* itemList;  // 30
    ItemCard* itemCard;  // 38
};
static_assert(offsetof(BarterMenu, itemList) == 0x30, "BarterMenu::itemList offset");
static_assert(offsetof(BarterMenu, itemCard) == 0x38, "BarterMenu::itemCard offset");
