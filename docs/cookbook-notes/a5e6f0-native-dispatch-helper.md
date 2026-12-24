# 0xa5e6f0 BSScript::NativeFunction2

<!-- tags: method/diagnostic -->

- Function: 0xa5e6f0 BSScript::NativeFunction2
- Label: EXE_RTTI (the class); GUESS(low) (CallNative)
- Outcome: fixed
- Cause: inlining
- Best score: 564/564 (aligned_matching_bytes)
- Attempts: 3

## What differed

The dispatchers of `NativeFunction<N>` read the script arguments, call the native function and store the result.
Written as one body, most members matched, but this one was far too long: the target ends in a call to a separate
function that reads the object, runs the callback and stores no value. That function takes the object, the
callback, the arguments, the machine, the stack id and the result, in that order. So the original source has a
helper there, which the compiler inlines in every other member seen so far.

## Spellings tried that did not help

- One body per dispatcher, with the callback copied into a local first (matches the other members only).
- In the object readers: calling `UnpackObject` on the frame read directly inside a conditional expression. It
  swaps the setup of two call arguments when `UnpackObject` itself is an outside call.

## Spelling that fixed it

A static member that the dispatcher returns from. The compiler then keeps it out of line here by itself, and both
functions match:

```cpp
return CallNative(a_baseValue, stub, arg0, arg1, a_vm, a_stackID, a_resultValue);
```

In the argument reader, name the script value first and use a plain if/else:

```cpp
T result;
if (a_index < a_frame.size) {
    Variable& value = a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page);
    result = UnpackObject<std::remove_pointer_t<T>>(value, a_vm);
} else {
    result = nullptr;
}
return result;
```

Which readers are inlined differs per member. Include the header that declares the outside instantiation when the
target calls it, and only `NativeFunctionBase.h` when nothing is inlined.
