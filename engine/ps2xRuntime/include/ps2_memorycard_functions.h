#ifndef PS2_MEMORYCARD_FUNCTIONS_H
#define PS2_MEMORYCARD_FUNCTIONS_H

#include <cstdint>

struct R5900Context;
class PS2Runtime;

// memorycard.ovl (OVER.AFS entry 19), loaded at 0x5fa000.
// Only the two probe entry points are wired for now; the full AOT module will
// replace this registration once the overlay is recompiled.
void sub_0061A3E0_0x61a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00619E00_0x619e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);

#endif // PS2_MEMORYCARD_FUNCTIONS_H
