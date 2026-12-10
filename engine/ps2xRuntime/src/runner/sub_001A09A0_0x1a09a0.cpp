#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001A09A0
// Address: 0x1a09a0 - 0x1a09e0
void sub_001A09A0_0x1a09a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A09A0_0x1a09a0");
#endif

    ctx->pc = 0x1a09a0u;

    // 0x1a09a0: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1a09a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a09a4: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a09a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a09a8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1a09a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a09ac: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a09acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a09b0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1a09b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a09b4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a09b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a09b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a09b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a09bc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1a09bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1a09c0: 0xaf809b9c  sw          $zero, -0x6464($gp)
    ctx->pc = 0x1a09c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 0));
    // 0x1a09c4: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x1a09c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500010u, _value); } while (0); }
    // 0x1a09c8: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x1a09c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50001Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50001Cu, _value); } while (0);
    // 0x1a09cc: 0xe4c10014  swc1        $f1, 0x14($a2)
    ctx->pc = 0x1a09ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500014u, _value); } while (0); }
    // 0x1a09d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A09D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09D0u;
        // 0x1a09d4: 0xe4a20018  swc1        $f2, 0x18($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A09D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A09D8u;
    // 0x1a09d8: 0x0  nop
    ctx->pc = 0x1a09d8u;
    // NOP
    // 0x1a09dc: 0x0  nop
    ctx->pc = 0x1a09dcu;
    // NOP
    ctx->pc = 0x1a09e0u;
}
