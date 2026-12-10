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

// Function: sub_00255070
// Address: 0x255070 - 0x2550e0
void sub_00255070_0x255070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255070_0x255070");
#endif

    switch (ctx->pc) {
        case 0x2550c4u: goto label_2550c4;
        default: break;
    }

    ctx->pc = 0x255070u;

    // 0x255070: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255074: 0x3e00008  jr          $ra
    ctx->pc = 0x255074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255074u;
        // 0x255078: 0x9042cd10  lbu         $v0, -0x32F0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954256)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25507Cu;
    // 0x25507c: 0x0  nop
    ctx->pc = 0x25507cu;
    // NOP
    // 0x255080: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255084: 0x9463cd0e  lhu         $v1, -0x32F2($v1)
    ctx->pc = 0x255084u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x56CD0Eu));
    // 0x255088: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x255088u;
    {
        const bool branch_taken_0x255088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x255088) {
            ctx->pc = 0x2550CCu;
            goto label_2550cc;
        }
    }
    ctx->pc = 0x255090u;
    // 0x255090: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255094: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x255094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x255098: 0x9063cd0c  lbu         $v1, -0x32F4($v1)
    ctx->pc = 0x255098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CD0Cu));
    // 0x25509c: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x25509cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2550a0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2550A0u;
    {
        const bool branch_taken_0x2550a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2550a0) {
            ctx->pc = 0x2550C4u;
            goto label_2550c4;
        }
    }
    ctx->pc = 0x2550A8u;
    // 0x2550a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2550a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2550ac: 0x9063cd0d  lbu         $v1, -0x32F3($v1)
    ctx->pc = 0x2550acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CD0Du));
    // 0x2550b0: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x2550b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2550b4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2550B4u;
    {
        const bool branch_taken_0x2550b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2550b4) {
            ctx->pc = 0x2550C4u;
            goto label_2550c4;
        }
    }
    ctx->pc = 0x2550BCu;
    // 0x2550bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2550BCu;
    {
        const bool branch_taken_0x2550bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2550bc) {
            ctx->pc = 0x2550CCu;
            goto label_2550cc;
        }
    }
    ctx->pc = 0x2550C4u;
label_2550c4:
    // 0x2550c4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2550c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2550c8: 0xa064cd10  sb          $a0, -0x32F0($v1)
    ctx->pc = 0x2550c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CD10u, _value); } while (0);
label_2550cc:
    // 0x2550cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2550CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2550CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2550D4u;
    // 0x2550d4: 0x0  nop
    ctx->pc = 0x2550d4u;
    // NOP
    // 0x2550d8: 0x0  nop
    ctx->pc = 0x2550d8u;
    // NOP
    // 0x2550dc: 0x0  nop
    ctx->pc = 0x2550dcu;
    // NOP
    ctx->pc = 0x2550e0u;
}
