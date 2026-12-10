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

// Function: sub_0029E080
// Address: 0x29e080 - 0x29e0e0
void sub_0029E080_0x29e080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E080_0x29e080");
#endif

    switch (ctx->pc) {
        case 0x29e094u: goto label_29e094;
        case 0x29e0bcu: goto label_29e0bc;
        case 0x29e0d4u: goto label_29e0d4;
        default: break;
    }

    ctx->pc = 0x29e080u;

    // 0x29e080: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e084: 0x906513b0  lbu         $a1, 0x13B0($v1)
    ctx->pc = 0x29e084u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x29e088: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x29e088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29e08c: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x29E08Cu;
    {
        const bool branch_taken_0x29e08c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x29e08c) {
            ctx->pc = 0x29E0BCu;
            goto label_29e0bc;
        }
    }
    ctx->pc = 0x29E094u;
label_29e094:
    // 0x29e094: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e098: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e09c: 0xa06413b0  sb          $a0, 0x13B0($v1)
    ctx->pc = 0x29e09cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B0u, _value); } while (0);
    // 0x29e0a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e0a4: 0xa06513b4  sb          $a1, 0x13B4($v1)
    ctx->pc = 0x29e0a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B4u, _value); } while (0);
    // 0x29e0a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e0ac: 0xa06413b2  sb          $a0, 0x13B2($v1)
    ctx->pc = 0x29e0acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B2u, _value); } while (0);
    // 0x29e0b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e0b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E0B4u;
    {
        const bool branch_taken_0x29e0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E0B4u;
        // 0x29e0b8: 0xa06513b5  sb          $a1, 0x13B5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5045), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e0b4) {
            ctx->pc = 0x29E0D4u;
            goto label_29e0d4;
        }
    }
    ctx->pc = 0x29E0BCu;
label_29e0bc:
    // 0x29e0bc: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29e0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29e0c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e0c4: 0x94a513b6  lhu         $a1, 0x13B6($a1)
    ctx->pc = 0x29e0c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29e0c8: 0x30a5feff  andi        $a1, $a1, 0xFEFF
    ctx->pc = 0x29e0c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65279);
    // 0x29e0cc: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x29E0CCu;
    {
        const bool branch_taken_0x29e0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E0CCu;
        // 0x29e0d0: 0xa46513b6  sh          $a1, 0x13B6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5046), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e0cc) {
            ctx->pc = 0x29E094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e094;
        }
    }
    ctx->pc = 0x29E0D4u;
label_29e0d4:
    // 0x29e0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x29E0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E0DCu;
    // 0x29e0dc: 0x0  nop
    ctx->pc = 0x29e0dcu;
    // NOP
    ctx->pc = 0x29e0e0u;
}
