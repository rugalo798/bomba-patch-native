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

// Function: sub_001A08A0
// Address: 0x1a08a0 - 0x1a08d0
void sub_001A08A0_0x1a08a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A08A0_0x1a08a0");
#endif

    ctx->pc = 0x1a08a0u;

    // 0x1a08a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a08a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a08a4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a08a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a08a8: 0xe46c0020  swc1        $f12, 0x20($v1)
    ctx->pc = 0x1a08a8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500020u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500020u, _value); } while (0); }
    // 0x1a08ac: 0xaf809b9c  sw          $zero, -0x6464($gp)
    ctx->pc = 0x1a08acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 0));
    // 0x1a08b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a08b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a08b4: 0xe48d0024  swc1        $f13, 0x24($a0)
    ctx->pc = 0x1a08b4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500024u, _value); } while (0); }
    // 0x1a08b8: 0xe46e0028  swc1        $f14, 0x28($v1)
    ctx->pc = 0x1a08b8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500028u, _value); } while (0); }
    // 0x1a08bc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1a08bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1a08c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a08c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a08c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A08C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08C4u;
        // 0x1a08c8: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A08C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A08CCu;
    // 0x1a08cc: 0x0  nop
    ctx->pc = 0x1a08ccu;
    // NOP
    ctx->pc = 0x1a08d0u;
}
