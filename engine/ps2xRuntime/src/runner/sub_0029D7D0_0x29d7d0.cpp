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

// Function: sub_0029D7D0
// Address: 0x29d7d0 - 0x29d800
void sub_0029D7D0_0x29d7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D7D0_0x29d7d0");
#endif

    ctx->pc = 0x29d7d0u;

    // 0x29d7d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7d4: 0xe46c1b70  swc1        $f12, 0x1B70($v1)
    ctx->pc = 0x29d7d4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B70u, _value); } while (0); }
    // 0x29d7d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7dc: 0xe46c1b78  swc1        $f12, 0x1B78($v1)
    ctx->pc = 0x29d7dcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B78u, _value); } while (0); }
    // 0x29d7e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7e4: 0xe46c1b74  swc1        $f12, 0x1B74($v1)
    ctx->pc = 0x29d7e4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B74u, _value); } while (0); }
    // 0x29d7e8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7ec: 0x90641b32  lbu         $a0, 0x1B32($v1)
    ctx->pc = 0x29d7ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1B32u));
    // 0x29d7f0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7f4: 0x3484000b  ori         $a0, $a0, 0xB
    ctx->pc = 0x29d7f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11);
    // 0x29d7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x29D7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D7F8u;
        // 0x29d7fc: 0xa0641b32  sb          $a0, 0x1B32($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6962), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D800u;
}
