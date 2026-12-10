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

// Function: sub_002DA220
// Address: 0x2da220 - 0x2da260
void sub_002DA220_0x2da220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA220_0x2da220");
#endif

    switch (ctx->pc) {
        case 0x2da23cu: goto label_2da23c;
        case 0x2da24cu: goto label_2da24c;
        default: break;
    }

    ctx->pc = 0x2da220u;

    // 0x2da220: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2DA220u;
    {
        const bool branch_taken_0x2da220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da220) {
            ctx->pc = 0x2DA250u;
            goto label_2da250;
        }
    }
    ctx->pc = 0x2DA228u;
    // 0x2da228: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x2da228u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2da22c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA22Cu;
    {
        const bool branch_taken_0x2da22c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da22c) {
            ctx->pc = 0x2DA23Cu;
            goto label_2da23c;
        }
    }
    ctx->pc = 0x2DA234u;
    // 0x2da234: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA234u;
    {
        const bool branch_taken_0x2da234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA234u;
        // 0x2da238: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da234) {
            ctx->pc = 0x2DA24Cu;
            goto label_2da24c;
        }
    }
    ctx->pc = 0x2DA23Cu;
label_2da23c:
    // 0x2da23c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA23Cu;
    {
        const bool branch_taken_0x2da23c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2da23c) {
            ctx->pc = 0x2DA24Cu;
            goto label_2da24c;
        }
    }
    ctx->pc = 0x2DA244u;
    // 0x2da244: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DA244u;
    {
        const bool branch_taken_0x2da244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA244u;
        // 0x2da248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da244) {
            ctx->pc = 0x2DA24Cu;
            goto label_2da24c;
        }
    }
    ctx->pc = 0x2DA24Cu;
label_2da24c:
    // 0x2da24c: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x2da24cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
label_2da250:
    // 0x2da250: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA258u;
    // 0x2da258: 0x0  nop
    ctx->pc = 0x2da258u;
    // NOP
    // 0x2da25c: 0x0  nop
    ctx->pc = 0x2da25cu;
    // NOP
    ctx->pc = 0x2da260u;
}
