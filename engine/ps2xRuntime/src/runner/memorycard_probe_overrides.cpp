// Temporary probe implementations for memorycard.ovl entry points. These let
// the boot flow pass the memory-card state machine while the full overlay AOT
// module is being generated. 0x61a3e0 clears the overlay state byte; 0x619e00
// is the overlay tick/state machine, stubbed to a no-op for now.
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"

void sub_0061A3E0_0x61a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime)
{
    (void)rdram;
    (void)runtime;
    // Original: lui $v1, 0x63; jr $ra; sb $zero, 0x5430($v1)
    WRITE8(0x635430u, 0u);
    ctx->pc = GPR_U32(ctx, 31);
}

void sub_00619E00_0x619e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime)
{
    (void)rdram;
    (void)runtime;
    // Probe stub: the real overlay tick will replace this once recompiled.
    // 0x2d34f0 calls this from state 4 and then checks -0x5f7c($gp). The real
    // overlay consumes the pending 0x33 request and clears that word before
    // returning. Emulate only those side effects so the boot state machine can
    // leave state 4: clear the operation word and overlay state, and publish a
    // non-fatal memory-card result (3 = skip/finished without a fatal error).
    WRITE32(0x3C9C74u, 0u); // -0x5f7c($gp): pending memory-card operation
    WRITE32(0x3C9C94u, 3u); // -0x5f5c($gp): memory-card result
    WRITE8(0x635430u, 0u);  // memorycard.ovl state machine index

    SET_GPR_S32(ctx, 2, 0);
    ctx->pc = GPR_U32(ctx, 31);
}
